// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BasePointer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BasePointer : MonoBehaviour // TypeDefIndex: 969
{
	// Fields
	public static BasePointer I; // 0x0
	public SpriteRenderer Rend; // 0x20

	// Methods

	// RVA: 0x4F8E70 Offset: 0x4F8270 VA: 0x1804F8E70
	private void Awake()
	{
		// Ghidra: void BasePointer__Awake(BasePointer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442550 == '\0') {
			FUN_1802b54c0(&BasePointer_TypeInfo);
			DAT_183442550 = '\x01';
		}
		BasePointer_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)BasePointer_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void HoverBuilding(BuildingObj b)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4F8F20 Offset: 0x4F8320 VA: 0x1804F8F20
	public void HoverSpace(int x, int y)
	{
		// Ghidra: void BasePointer__HoverSpace(BasePointer_o *this, int32_t x, int32_t y, MethodInfo *method)
		UnityEngine_Quaternion_StaticFields *pUVar1;
		GridMgr_o *__this_00;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_183442551 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183442551 = '\x01';
		}
		__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_01,true);
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetParent__ICF2(pUVar3,(UnityEngine_Transform_o *)0x0);
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (DAT_183441ca0 == '\0') {
					FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
					DAT_183441ca0 = '\x01';
				}
				pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					UStack_18.x = (pUVar1->identityQuaternion).x;
					UStack_18.y = (pUVar1->identityQuaternion).y;
					UStack_18.z = (pUVar1->identityQuaternion).z;
					UStack_18.w = (pUVar1->identityQuaternion).w;
					UnityEngine_Transform__set_localRotation(pUVar3,&UStack_18);
					pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					__this_00 = GridMgr_TypeInfo->static_fields->I;
					if (__this_00 != (GridMgr_o *)0x0) {
						pUVar4 = GridMgr__GetWorldPos((UnityEngine_Vector3_o *)&UStack_18,__this_00,(float)x,(float)y,1.0,1.0,-1.0,-1.0);
						if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
							UStack_28.x = pUVar4->x;
							UStack_28.y = pUVar4->y;
							UStack_28.z = pUVar4->z;
							UnityEngine_Transform__set_position(pUVar3,&UStack_28);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F8ED0 Offset: 0x4F82D0 VA: 0x1804F8ED0
	public void Hide()
	{
		// Ghidra: void BasePointer__Hide(BasePointer_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_GameObject_o *__this_01;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetParent__ICF2(__this_00,(UnityEngine_Transform_o *)0x0);
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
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
