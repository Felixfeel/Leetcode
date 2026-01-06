'''
Author: Felix_Feel felixfeel691@gmail.com
Date: 2025-07-08 19:55:47
LastEditors: Felix_Feel felixfeel691@gmail.com
LastEditTime: 2025-07-08 19:56:01
FilePath: \LEETCODE\self_drive.py
Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
'''
import pandas as pd

# 读取数据
sample_df = pd.read_csv(r'C:\Users\JXZ\Desktop\年样本.csv', encoding='gbk')
alliance_df = pd.read_excel(r'C:\Users\JXZ\Desktop\联盟数据.xls')

# 确保格式统一
sample_df['year'] = sample_df['year'].astype(int)
alliance_df['year'] = alliance_df['year'].astype(int)

# 生成 (company, year) 和 (company, year-1) 形式的数据集
alliance_df['year_prev'] = alliance_df['year'] - 1

# 所有公司-年份组合
cur_year_set = set(zip(alliance_df['company'], alliance_df['year']))
prev_year_set = set(zip(alliance_df['company'], alliance_df['year_prev']))

# 找出满足条件的 company-year：只出现于某一年而不出现在前一年/后一年
self_driven_pairs = set()

for pair in cur_year_set:
    company, year = pair
    if (company, year - 1) not in cur_year_set:
        self_driven_pairs.add(pair)

for pair in prev_year_set:
    company, year = pair
    if (company, year + 1) not in cur_year_set:
        self_driven_pairs.add((company, year + 1))

# 在 sample_df 中创建 self-driven 列，标记是否为上述 pair
sample_df['self-driven'] = sample_df.apply(lambda row: 1 if (row['company'], row['year']) in self_driven_pairs else 0, axis=1)

# 保存结果
output_path = r'C:\Users\JXZ\Desktop\年样本_带selfdriven.csv'
sample_df.to_csv(output_path, index=False, encoding='gbk')
print(f"✅ 处理完成，结果已保存至：{output_path}")

