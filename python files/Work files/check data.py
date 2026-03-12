import pandas as pd

try:
    # Load the dataset
    df = pd.read_csv('Dataset.csv')

    print("Columns in dataset:")
    print(df.columns)

    # Check if 'cuisine' column exists
    if 'cuisine' in df.columns:
        # Remove missing values and get top 3 cuisines
        top_cuisines = df['cuisine'].dropna().value_counts().head(3)

        print("\nTop 3 Cuisines:")
        print(top_cuisines)
    else:
        print("\nError: 'cuisine' column not found in dataset.")

except FileNotFoundError:
    print("Error: dataset.csv file not found. Check the file path.")
except Exception as e:
    print("An unexpected error occurred:", e)
