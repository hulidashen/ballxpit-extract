// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.SpriteGlyphSet（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
[Serializable]
public class SpriteGlyphSet : GlyphSet // TypeDefIndex: 1386
{
	// Fields
	[Tooltip("The list of glyphs.")]
	[SerializeField]
	private List<SpriteGlyphSet.Entry> _glyphs; // 0x20

	// Properties
	public List<SpriteGlyphSet.Entry> glyphs { get; set; }
	public override int glyphCount { get; }

	// Methods

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	public List<SpriteGlyphSet.Entry> get_glyphs()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x5C7F70 Offset: 0x5C7370 VA: 0x1805C7F70
	public void set_glyphs(List<SpriteGlyphSet.Entry> value)
	{
		// Ghidra: void Rewired_InputMapper__set_options__ICF190(Rewired_InputMapper_o *this, Rewired_InputMapper_Options_o *value, MethodInfo *method)
		// 注意: 这段机器码被 191 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->RgDepPByCZUeljCktXPoOlMsmYJEb = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5EACC0 Offset: 0x5EA0C0 VA: 0x1805EACC0 Slot: 4
	public override int get_glyphCount()
	{
		// Ghidra: int32_t Rewired_Glyphs_SpriteGlyphSet__get_glyphCount(Rewired_Glyphs_SpriteGlyphSet_o *this, MethodInfo *method)
		if (DAT_183442cc8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SpriteGlyphSet_Entry>_get_Count__);
			DAT_183442cc8 = '\x01';
		}
		if (this->_glyphs != (System_Collections_Generic_List_SpriteGlyphSet_Entry__o *)0x0) {
			return ((this->_glyphs)->fields)._size;
		}
		return 0;
	}

	// RVA: 0x5EAC00 Offset: 0x5EA000 VA: 0x1805EAC00 Slot: 5
	public override GlyphSet.EntryBase GetEntry(int index)
	{
		// Ghidra: Rewired_Glyphs_GlyphSet_EntryBase_o * Rewired_Glyphs_SpriteGlyphSet__GetEntry(Rewired_Glyphs_SpriteGlyphSet_o *this, int32_t index, MethodInfo *method)
		System_Collections_Generic_List_SpriteGlyphSet_Entry__o *__this_00;
		code *pcVar1;
		Rewired_Glyphs_GlyphSet_EntryBase_o *pRVar2;
		undefined8 uVar3;
		System_ArgumentOutOfRangeException_o *__this_01;
		System_String_o *paramName;

		if (DAT_183442cc9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SpriteGlyphSet_Entry>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SpriteGlyphSet_Entry>_get_Item__);
			DAT_183442cc9 = '\x01';
		}
		if (this->_glyphs != (System_Collections_Generic_List_SpriteGlyphSet_Entry__o *)0x0) {
			__this_00 = this->_glyphs;
			if ((uint)index < (uint)__this_00->_size) {
				pRVar2 = (Rewired_Glyphs_GlyphSet_EntryBase_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SpriteGlyphSet_Entry>_get_Item__);
				return pRVar2;
			}
			uVar3 = thunk_FUN_1802c04e0(&System_ArgumentOutOfRangeException_TypeInfo);
			__this_01 = (System_ArgumentOutOfRangeException_o *)thunk_FUN_1802f0450(uVar3);
			paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_14902/*"index"*/);
			System_ArgumentOutOfRangeException___ctor(__this_01,paramName);
			uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_Glyphs_SpriteGlyphSet_GetEntry__);
			FUN_1802b56d0(__this_01,uVar3);
			pcVar1 = (code *)swi(3);
			pRVar2 = (Rewired_Glyphs_GlyphSet_EntryBase_o *)(*pcVar1)();
			return pRVar2;
		}
		return (Rewired_Glyphs_GlyphSet_EntryBase_o *)0x0;
	}

	// RVA: 0x3A8F80 Offset: 0x3A8380 VA: 0x1803A8F80
	public void .ctor()
	{
		// Ghidra: void ListBtnViz___ctor__ICF42(ListBtnViz_o *this, MethodInfo *method)
		// 注意: 这段机器码被 42 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}

// Namespace: 
[Serializable]
public class SpriteGlyphSet.Entry : GlyphSet.EntryBase<Sprite> // TypeDefIndex: 1385
{
	// Methods

	// RVA: 0x5DDBB0 Offset: 0x5DCFB0 VA: 0x1805DDBB0
	public void .ctor()
	{
		// Ghidra: void Rewired_Glyphs_SpriteGlyphSet_Entry___ctor(Rewired_Glyphs_SpriteGlyphSet_Entry_o *this, MethodInfo *method)
		if (DAT_183442cca == '\0') {
			FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphSet_EntryBase<Sprite>__ctor__);
			DAT_183442cca = '\x01';
		}
		System_Enum___ctor__ICF547((System_Enum_o *)this,Method_Rewired_Glyphs_GlyphSet_EntryBase<Sprite>__ctor__);
		return;
	}
}
