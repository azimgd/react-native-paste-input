#pragma once

#include "TextInputEventEmitter.h"

namespace facebook::react {
class PasteInputEventEmitter : public TextInputEventEmitter {
 public:
  using TextInputEventEmitter::TextInputEventEmitter;

  struct OnPasteData {
      std::string fileName;
    int fileSize;
    std::string type;
    std::string uri;
    };

  struct OnPasteError {
      std::string message;
    };

  struct OnPaste {
      std::vector<OnPasteData> data;
    OnPasteError error;
    };
  void onPaste(OnPaste value) const;
};
} // namespace facebook::react