#include "PasteInputEventEmitter.h"

namespace facebook::react {

void PasteInputEventEmitter::onPaste(OnPaste $event) const {
  dispatchEvent("paste", [$event=std::move($event)](jsi::Runtime &runtime) {
    auto $payload = jsi::Object(runtime);
    
    auto data = jsi::Array(runtime, $event.data.size());
    size_t dataIndex = 0;
    for (auto dataValue : $event.data) {
      auto dataObject = jsi::Object(runtime);
      dataObject.setProperty(runtime, "fileName", dataValue.fileName);
      dataObject.setProperty(runtime, "fileSize", dataValue.fileSize);
      dataObject.setProperty(runtime, "type", dataValue.type);
      dataObject.setProperty(runtime, "uri", dataValue.uri);
      data.setValueAtIndex(runtime, dataIndex++, dataObject);
    }
    $payload.setProperty(runtime, "data", data);
  
{
  auto error = jsi::Object(runtime);
  error.setProperty(runtime, "message", $event.error.message);
  $payload.setProperty(runtime, "error", error);
}
    return $payload;
  });
}

}
