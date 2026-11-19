// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColor.VolumeEffectField
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: AmplifyColor
[Serializable]
public class VolumeEffectField // TypeDefIndex: 1885
{
	// Fields
	public string fieldName; // 0x10
	public string fieldType; // 0x18
	public float valueSingle; // 0x20
	public Color valueColor; // 0x24
	public bool valueBoolean; // 0x34
	public Vector2 valueVector2; // 0x38
	public Vector3 valueVector3; // 0x40
	public Vector4 valueVector4; // 0x4C

	// Methods

	// RVA: 0x5A3560 Offset: 0x5A2960 VA: 0x1805A3560
	public void .ctor(string fieldName, string fieldType)
	{
		// Ghidra: void Pair2D___ctor__ICF81(Pair2D_o *this, Vector2D_o *pointA, Vector2D_o *pointB, MethodInfo *method)
		// 注意: 这段机器码被 88 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->A = pointA;
		thunk_FUN_180331db0(&this->fields,pointA);
		this->B = pointB;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->B >> 0xc);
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

	// RVA: 0x6F9110 Offset: 0x6F8510 VA: 0x1806F9110
	public void .ctor(FieldInfo pi, Component c)
	{
		// Ghidra: void AmplifyColor_VolumeEffectField___ctor(AmplifyColor_VolumeEffectField_o *this, System_Reflection_FieldInfo_o *pi, UnityEngine_Component_o *c, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		longlong *plVar3;
		System_String_o *pSVar4;
		Il2CppObject *val;

		if (pi != (System_Reflection_FieldInfo_o *)0x0) {
			pSVar2 = (System_String_o *)pi->unknown() /*virtual slot 8*/;
			plVar3 = (longlong *)pi->unknown() /*virtual slot 17*/;
			if (plVar3 != (longlong *)0x0) {
				pSVar4 = (System_String_o *)(**(code **)(*plVar3 + 0x2d8))(plVar3);
				Mathk__Log__ICF1633((Il2CppObject *)this);
				this->fieldName = pSVar2;
				thunk_FUN_180331db0(&this->fields,pSVar2);
				this->fieldType = pSVar4;
				thunk_FUN_180331db0(&this->fieldType,pSVar4);
				val = (Il2CppObject *)(*(pi->klass->vtable)._25_unknown.methodPtr)(pi,c);
				AmplifyColor_VolumeEffectField__UpdateValue(this,val);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6F8D30 Offset: 0x6F8130 VA: 0x1806F8D30
	public static bool IsValidType(string type)
	{
		// Ghidra: bool AmplifyColor_VolumeEffectField__IsValidType(System_String_o *type, MethodInfo *method)
		bool bVar1;

		if (DAT_183443429 == '\0') {
			FUN_1802b54c0(&StringLiteral_6350/*"UnityEngine.Vector3"*/);
			FUN_1802b54c0(&StringLiteral_6357/*"UnityEngine.Vector4"*/);
			FUN_1802b54c0(&StringLiteral_14092/*"System.Single"*/);
			FUN_1802b54c0(&StringLiteral_6343/*"UnityEngine.Vector2"*/);
			FUN_1802b54c0(&StringLiteral_6266/*"UnityEngine.Color"*/);
			FUN_1802b54c0(&StringLiteral_13497/*"System.Boolean"*/);
			DAT_183443429 = '\x01';
		}
		bVar1 = System_String__Equals__ICF2(type,"System.Single");
		if (!bVar1) {
			bVar1 = System_String__Equals__ICF2(type,"System.Boolean");
			if (!bVar1) {
				bVar1 = System_String__Equals__ICF2(type,"UnityEngine.Color");
				if (!bVar1) {
					bVar1 = System_String__Equals__ICF2(type,"UnityEngine.Vector2");
					if (!bVar1) {
						bVar1 = System_String__Equals__ICF2(type,"UnityEngine.Vector3");
						if (!bVar1) {
							bVar1 = System_String__Equals__ICF2(type,"UnityEngine.Vector4");
							return bVar1;
						}
					}
				}
			}
		}
		return true;
	}

	// RVA: 0x6F8E30 Offset: 0x6F8230 VA: 0x1806F8E30
	public void UpdateValue(object val)
	{
		// Ghidra: void AmplifyColor_VolumeEffectField__UpdateValue(AmplifyColor_VolumeEffectField_o *this, Il2CppObject *val, MethodInfo *method)
		System_String_o *a;
		code *pcVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		undefined4 uVar5;
		bool bVar6;
		float *pfVar7;
		undefined *puVar8;
		UnityEngine_Vector2_Fields *pUVar9;
		undefined8 *puVar10;

		if (DAT_18344342a == '\0') {
			FUN_1802b54c0(&UnityEngine_Color_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Vector4_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6350/*"UnityEngine.Vector3"*/);
			FUN_1802b54c0(&StringLiteral_6357/*"UnityEngine.Vector4"*/);
			FUN_1802b54c0(&StringLiteral_14092/*"System.Single"*/);
			FUN_1802b54c0(&StringLiteral_6343/*"UnityEngine.Vector2"*/);
			FUN_1802b54c0(&StringLiteral_6266/*"UnityEngine.Color"*/);
			FUN_1802b54c0(&StringLiteral_13497/*"System.Boolean"*/);
			DAT_18344342a = '\x01';
		}
		a = this->fieldType;
		bVar6 = System_String__Equals__ICF2(a,"System.Single");
		if (bVar6) {
			if (val != (Il2CppObject *)0x0) {
				if ((val->klass->_1).element_class == *(Il2CppClass **)(_DAT_1834580f8 + 0x40)) {
					pfVar7 = (float *)il2cpp_object_unbox();
					this->valueSingle = *pfVar7;
					return;
				}
				FUN_1802b4830(val);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		else {
			bVar6 = System_String__Equals__ICF2(a,"System.Boolean");
			if (bVar6) {
				if (val != (Il2CppObject *)0x0) {
					if ((val->klass->_1).element_class != *(Il2CppClass **)(_DAT_1834580a8 + 0x40)) {
						FUN_1802b4830(val);
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					puVar8 = (undefined *)il2cpp_object_unbox();
					this->valueBoolean = (bool)*puVar8;
					return;
				}
			}
			else {
				bVar6 = System_String__Equals__ICF2(a,"UnityEngine.Color");
				if (bVar6) {
					if (val != (Il2CppObject *)0x0) {
						if ((val->klass->_1).element_class != (UnityEngine_Color_TypeInfo->_1).element_class) {
							FUN_1802b4830(val);
							pcVar1 = (code *)swi(3);
							(*pcVar1)();
							return;
						}
						pfVar7 = (float *)il2cpp_object_unbox();
						fVar2 = pfVar7[1];
						fVar3 = pfVar7[2];
						fVar4 = pfVar7[3];
						this->valueColor.r = *pfVar7;
						this->valueColor.g = fVar2;
						this->valueColor.b = fVar3;
						this->valueColor.a = fVar4;
						return;
					}
				}
				else {
					bVar6 = System_String__Equals__ICF2(a,"UnityEngine.Vector2");
					if (bVar6) {
						if (val != (Il2CppObject *)0x0) {
							if ((val->klass->_1).element_class != (UnityEngine_Vector2_TypeInfo->_1).element_class) {
								FUN_1802b4830(val);
								pcVar1 = (code *)swi(3);
								(*pcVar1)();
								return;
							}
							pUVar9 = (UnityEngine_Vector2_Fields *)il2cpp_object_unbox();
							this->valueVector2.fields = *pUVar9;
							return;
						}
					}
					else {
						bVar6 = System_String__Equals__ICF2(a,"UnityEngine.Vector3");
						if (bVar6) {
							if (val != (Il2CppObject *)0x0) {
								if ((val->klass->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
									FUN_1802b4830(val);
									pcVar1 = (code *)swi(3);
									(*pcVar1)();
									return;
								}
								puVar10 = (undefined8 *)il2cpp_object_unbox();
								uVar5 = *(undefined4 *)((longlong)puVar10 + 4);
								this->valueVector3.x = (float)*(undefined4 *)puVar10;
								this->valueVector3.y = (float)uVar5;
								this->valueVector3.z = *(float *)(puVar10 + 1);
								return;
							}
						}
						else {
							bVar6 = System_String__Equals__ICF2(a,"UnityEngine.Vector4");
							if (!bVar6) {
								return;
							}
							if (val != (Il2CppObject *)0x0) {
								if ((val->klass->_1).element_class != (UnityEngine_Vector4_TypeInfo->_1).element_class) {
									FUN_1802b4830(val);
									pcVar1 = (code *)swi(3);
									(*pcVar1)();
									return;
								}
								pfVar7 = (float *)il2cpp_object_unbox();
								fVar2 = pfVar7[1];
								fVar3 = pfVar7[2];
								fVar4 = pfVar7[3];
								this->valueVector4.x = *pfVar7;
								this->valueVector4.y = fVar2;
								this->valueVector4.z = fVar3;
								this->valueVector4.w = fVar4;
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
