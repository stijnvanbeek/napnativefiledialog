#pragma once

#include <string>
#include <utility/dllexport.h>

namespace nap
{


    namespace utility
    {

        /**
         * Enum that can indicate the result button pressed by the user on a file dialog.
         */
        enum NAPAPI FileDialogResult {
            Ok, Cancel, Error
        };

        FileDialogResult NAPAPI openFileDialog(const std::string& filter, const std::string& defaultPath, std::string& outputPath);

        FileDialogResult NAPAPI saveFileDialog(const std::string& filter, const std::string& defaultPath, std::string& outputPath);

        FileDialogResult NAPAPI openDirectoryDialog(const std::string& defaultPath, std::string& outputPath);

        // TODO implement openFileMultipleDialog
        /*
        FileDialogResult openFileMultipleDialog(const std::string& filter, const std::string& defaultPath, std::vector<std::string>& outputPaths);
         */

    }

}