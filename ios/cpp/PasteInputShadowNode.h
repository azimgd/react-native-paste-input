/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 *
 * This source code is licensed under the MIT license found in the
 * LICENSE file in the root directory of this source tree.
 */

#pragma once

#include "PasteInputProps.h"
#include "PasteInputEventEmitter.h"
#include <react/renderer/components/textinput/BaseTextInputShadowNode.h>
#include <react/renderer/components/textinput/TextInputState.h>

namespace facebook::react {

extern const char PasteInputComponentName[];

/*
 * `ShadowNode` for <PasteInput> component.
 */
class PasteInputShadowNode final : public BaseTextInputShadowNode<
                                      PasteInputComponentName,
                                      PasteInputProps,
                                      PasteInputEventEmitter,
                                      TextInputState> {
 public:
  using BaseTextInputShadowNode::BaseTextInputShadowNode;
};

} // namespace facebook::react
