import os
 
def add_text_file(folder_path, file_name, content):
    """
    Add a new text file to subfolders named 'Model' inside the specified folder,
    excluding subfolders with 'im' in their path.
 
    Args:
        folder_path (str): The path of the folder where the file will be created.
        file_name (str): The name of the text file to be created (with or without the .txt extension).
        content (str): The content to be added to the text file.
 
    Returns:
        None
    """
 
    # If the folder does not exist, raise an error
    if not os.path.exists(folder_path):
        raise FileNotFoundError("The specified folder does not exist.")
 
    # If the file name does not have a .txt extension, append it
    if not file_name.endswith('.txt'):
        file_name += '.txt'
 
    # Iterate over all subfolders
    for root, dirs, _ in os.walk(folder_path):
        for dir in dirs:
            # Check if the subfolder is named 'Model' and does not have 'im' in its path
            if dir == 'Model' and 'im' not in root:
                file_path = os.path.join(root, dir, file_name)
                if os.path.exists(file_path):
                    print(f"A file with the name {file_name} already exists in the 'Model' subfolder.")
                else:
                    with open(file_path, 'w') as file:
                        file.write(content)
                    print(f"A new text file named {file_name} has been created in the 'Model' subfolder with the content: {content}")
 
 
 
# Example usage
folder_path =r'C:\Jenkins\workspace\CICD_IDS_Model_Integration_Pipeline\64_JobId\IM_IDS_Unit_Models_Model_Integration'  # Replace with your folder path
file_name = 'pipeline_trigger'  # Replace with your desired file name
content = "Triggering the pipeline"  # Replace with your desired content
add_text_file(folder_path, file_name, content)

#1.change the content of the file each and every time at line 43
#2.Folder path should be proper at line 41