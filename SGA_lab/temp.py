import pandas as pd
import matplotlib.pyplot as plt
data=pd.read_csv("data_dict.csv")
print(data[(data['Maths']>80) & (data['Science']>70)])