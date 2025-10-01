package com.pasteinput

import android.graphics.Color
import com.facebook.react.module.annotations.ReactModule
import com.facebook.react.uimanager.SimpleViewManager
import com.facebook.react.uimanager.ThemedReactContext
import com.facebook.react.uimanager.ViewManagerDelegate
import com.facebook.react.uimanager.annotations.ReactProp
import com.facebook.react.viewmanagers.PasteInputViewManagerInterface
import com.facebook.react.viewmanagers.PasteInputViewManagerDelegate

@ReactModule(name = PasteInputViewManager.NAME)
class PasteInputViewManager : SimpleViewManager<PasteInputView>(),
  PasteInputViewManagerInterface<PasteInputView> {
  private val mDelegate: ViewManagerDelegate<PasteInputView>

  init {
    mDelegate = PasteInputViewManagerDelegate(this)
  }

  override fun getDelegate(): ViewManagerDelegate<PasteInputView>? {
    return mDelegate
  }

  override fun getName(): String {
    return NAME
  }

  public override fun createViewInstance(context: ThemedReactContext): PasteInputView {
    return PasteInputView(context)
  }

  @ReactProp(name = "color")
  override fun setColor(view: PasteInputView?, color: String?) {
    view?.setBackgroundColor(Color.parseColor(color))
  }

  companion object {
    const val NAME = "PasteInputView"
  }
}
