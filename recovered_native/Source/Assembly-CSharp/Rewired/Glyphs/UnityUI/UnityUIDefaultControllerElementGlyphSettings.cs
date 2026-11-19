// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.UnityUI.UnityUIDefaultControllerElementGlyphSettings
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs.UnityUI
[AddComponentMenu("Rewired/Glyphs/Unity UI/Unity UI Default Controller Element Glyph Settings")]
public class UnityUIDefaultControllerElementGlyphSettings : DefaultControllerElementGlyphSettingsBase // TypeDefIndex: 1389
{
	// Methods

	// RVA: 0x5EC2E0 Offset: 0x5EB6E0 VA: 0x1805EC2E0 Slot: 8
	protected override void SetDefaultGlyphOrTextPrefab()
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIDefaultControllerElementGlyphSettings__SetDefaultGlyphOrTextPrefab(Rewired_Glyphs_UnityUI_UnityUIDefaultControllerElementGlyphSettings_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_GameObject_o *pUVar4;
		uint uVar5;

		pUVar4 = this->super._glyphOrTextPrefab;
		if (DAT_183442cec == '\0') {
			FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
			DAT_183442cec = '\x01';
		}
		Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->s_defaultGlyphOrTextPrefab = pUVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong) Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
