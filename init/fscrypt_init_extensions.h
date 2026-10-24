/*
 * Copyright (C) 2016 The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#pragma once

#include <string>

enum class FscryptAction {
    kNone,
    kAttempt,
    kRequire,
    kDeleteIfNecessary,
};

bool FscryptSetDirectoryPolicy(const std::string& ref_basename, FscryptAction action,
                               const std::string& dir);

// Kernels without FS_IOC_ADD_ENCRYPTION_KEY (such as 4.9) look fscrypt keys up
// in the opening process's keyrings, so vold puts them in an "fscrypt" keyring
// in a session keyring shared by every process init starts.
void FscryptJoinSessionKeyring();
bool FscryptInstallKeyring();
