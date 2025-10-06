/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 *
 * This source code is licensed under the MIT license found in the
 * LICENSE file in the root directory of this source tree.
 */

#pragma once

#include <react/renderer/attributedstring/ParagraphAttributes.h>
#include <react/renderer/attributedstring/TextAttributes.h>
#include <react/renderer/components/iostextinput/conversions.h>
#include <react/renderer/components/iostextinput/primitives.h>
#include <react/renderer/components/textinput/BaseTextInputProps.h>
#include <react/renderer/core/Props.h>
#include <react/renderer/core/PropsParserContext.h>
#include <react/renderer/core/propsConversions.h>
#include <react/renderer/imagemanager/primitives.h>
#include <vector>

namespace facebook::react {

class PasteInputProps final : public BaseTextInputProps {
 public:
  PasteInputProps() = default;
  PasteInputProps(
      const PropsParserContext& context,
      const PasteInputProps& sourceProps,
      const RawProps& rawProps);

#pragma mark - Props
  const TextInputTraits traits{};

  /*
   * "Private" (only used by PasteInput.js) props
   */
  std::optional<Selection> selection{};

  const std::string inputAccessoryViewID{};
  const std::string inputAccessoryViewButtonLabel{};

  bool onKeyPressSync{false};
  bool onChangeSync{false};
};

} // namespace facebook::react
