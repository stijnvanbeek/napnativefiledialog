#include "NativeFileDialog.h"

#include <nfd.h>
#include <stdlib.h>


namespace nap
{

    namespace utility
    {

        FileDialogResult
        openFileDialog(const std::string &filter, const std::string &defaultPath, std::string &outputPath)
        {
            char *result = nullptr;
            auto nfdResult = NFD_OpenDialog(filter.c_str(), defaultPath.c_str(), &result);
            switch (nfdResult)
            {
                case NFD_OKAY:
                    outputPath = result;
                    free(result);
                    return FileDialogResult::Ok;
                case NFD_CANCEL:
                    return FileDialogResult::Cancel;
                default:
                    return FileDialogResult::Error;
            }
        }


        FileDialogResult
        saveFileDialog(const std::string &filter, const std::string &defaultPath, std::string &outputPath)
        {
            char *result = nullptr;
            auto nfdResult = NFD_SaveDialog(filter.c_str(), defaultPath.c_str(), &result);
            switch (nfdResult)
            {
                case NFD_OKAY:
                    outputPath = result;
                    free(result);
                    return FileDialogResult::Ok;
                case NFD_CANCEL:
                    return FileDialogResult::Cancel;
                default:
                    return FileDialogResult::Error;
            }
        }


        FileDialogResult openDirectoryDialog(const std::string &defaultPath, std::string &outputPath)
        {
            char *result = nullptr;
            auto nfdResult = NFD_PickFolder(defaultPath.c_str(), &result);
            switch (nfdResult)
            {
                case NFD_OKAY:
                    outputPath = result;
                    free(result);
                    return FileDialogResult::Ok;
                case NFD_CANCEL:
                    return FileDialogResult::Cancel;
                default:
                    return FileDialogResult::Error;
            }

        }

    }

}
