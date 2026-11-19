// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColor.VolumeEffectFieldFlags
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: AmplifyColor
[Serializable]
public class VolumeEffectFieldFlags // TypeDefIndex: 1893
{
	// Fields
	public string fieldName; // 0x10
	public string fieldType; // 0x18
	public bool blendFlag; // 0x20

	// Methods

	// RVA: 0x6F8C90 Offset: 0x6F8090 VA: 0x1806F8C90
	public void .ctor(FieldInfo pi)
	{
		// Ghidra: void AmplifyColor_VolumeEffectFieldFlags___ctor(AmplifyColor_VolumeEffectFieldFlags_o *this, System_Reflection_FieldInfo_o *pi, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_String_o *pSVar5;
		longlong *plVar6;
		uint uVar7;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (pi != (System_Reflection_FieldInfo_o *)0x0) {
			pSVar5 = (System_String_o *)pi->unknown() /*virtual slot 8*/;
			this->fieldName = pSVar5;
			thunk_FUN_180331db0(&this->fields,pSVar5);
			plVar6 = (longlong *)pi->unknown() /*virtual slot 17*/;
			if (plVar6 != (longlong *)0x0) {
				pSVar5 = (System_String_o *)(**(code **)(*plVar6 + 0x2d8))(plVar6,*(undefined8 *)(*plVar6 + 0x2e0));
				this->fieldType = pSVar5;
				if (_DAT_183459b48 != 0) {
					uVar7 = (uint)((ulonglong)&this->fieldType >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar3 = *puVar1;
						LOCK();
						uVar2 = *puVar1;
						if (uVar3 == uVar2) {
							*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
						}
						UNLOCK();
					} while (uVar3 != uVar2);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x6F8C30 Offset: 0x6F8030 VA: 0x1806F8C30
	public void .ctor(VolumeEffectField field)
	{
		// Ghidra: void AmplifyColor_VolumeEffectFieldFlags___ctor(AmplifyColor_VolumeEffectFieldFlags_o *this, AmplifyColor_VolumeEffectField_o *field, MethodInfo *method)
		code *pcVar1;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (field != (AmplifyColor_VolumeEffectField_o *)0x0) {
			this->fieldName = field->fieldName;
			thunk_FUN_180331db0(&this->fields);
			this->fieldType = field->fieldType;
			thunk_FUN_180331db0(&this->fieldType);
			this->blendFlag = true;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
