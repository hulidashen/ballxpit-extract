// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Gilzoide.CloudSave    本文件类型: Gilzoide.CloudSave.CloudSaveGameMetadataUpdate
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Gilzoide.CloudSave
public class CloudSaveGameMetadataUpdate // TypeDefIndex: 16077
{
	// Fields
	[CompilerGenerated]
	private string <Description>k__BackingField; // 0x10
	[CompilerGenerated]
	private Nullable<TimeSpan> <TotalPlayTime>k__BackingField; // 0x18

	// Properties
	public string Description { get; set; }
	public Nullable<TimeSpan> TotalPlayTime { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x5DD660 Offset: 0x5DCA60 VA: 0x1805DD660
	public string get_Description()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	[CompilerGenerated]
	// RVA: 0x5DD670 Offset: 0x5DCA70 VA: 0x1805DD670
	public void set_Description(string value)
	{
		// Ghidra: void System_Data_ConstNode__Bind__ICF276(System_Data_ConstNode_o *this, System_Data_DataTable_o *table, System_Collections_Generic_List_DataColumn__o *list, MethodInfo *method)
		// 注意: 这段机器码被 450 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->super._table = table;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x61EE20 Offset: 0x61E220 VA: 0x18061EE20
	public Nullable<TimeSpan> get_TotalPlayTime()
	{
		// Ghidra: UnityEngine_Color_o * TMPro_ColorTween__get_targetColor__ICF25(UnityEngine_Color_o *__return_storage_ptr__, TMPro_ColorTween_o *this, MethodInfo *method )
		// 注意: 这段机器码被 30 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = this->m_TargetColor.g;
		fVar2 = this->m_TargetColor.b;
		fVar3 = this->m_TargetColor.a;
		__return_storage_ptr__->r = this->m_TargetColor.r;
		__return_storage_ptr__->g = fVar1;
		__return_storage_ptr__->b = fVar2;
		__return_storage_ptr__->a = fVar3;
		return __return_storage_ptr__;
	}

	[CompilerGenerated]
	// RVA: 0x61F010 Offset: 0x61E410 VA: 0x18061F010
	public void set_TotalPlayTime(Nullable<TimeSpan> value)
	{
		// Ghidra: void TMPro_ColorTween__set_targetColor__ICF6(TMPro_ColorTween_o *this, UnityEngine_Color_o *value, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = value->g;
		fVar2 = value->b;
		fVar3 = value->a;
		this->m_TargetColor.r = value->r;
		this->m_TargetColor.g = fVar1;
		this->m_TargetColor.b = fVar2;
		this->m_TargetColor.a = fVar3;
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
