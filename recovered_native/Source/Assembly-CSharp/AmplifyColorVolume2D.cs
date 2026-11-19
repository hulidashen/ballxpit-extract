// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColorVolume2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[RequireComponent(typeof(BoxCollider2D))]
[AddComponentMenu("Image Effects/Amplify Color Volume 2D")]
public class AmplifyColorVolume2D : AmplifyColorVolumeBase // TypeDefIndex: 7
{
	// Methods

	// RVA: 0x398090 Offset: 0x397490 VA: 0x180398090
	private void OnTriggerEnter2D(Collider2D other)
	{
		// Ghidra: void AmplifyColorVolume2D__OnTriggerEnter2D(AmplifyColorVolume2D_o *this, UnityEngine_Collider2D_o *other, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		longlong lVar1;
		AmplifyColorEffect_o *__this_00;
		code *pcVar2;
		bool bVar3;
		uint uVar4;
		uint uVar5;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_183441c35 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy2D>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c35 = '\x01';
		}
		if (other != (UnityEngine_Collider2D_o *)0x0) {
			x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)other,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy2D>__);
			bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				if ((x == (UnityEngine_Object_o *)0x0) || (lVar1 = x[1].m_CachedPtr, lVar1 == 0)) goto LAB_180398173;
				if (*(char *)(lVar1 + 0x60) != '\0') {
					uVar4 = UnityEngine_LayerMask__op_Implicit__ICF2((UnityEngine_LayerMask_o)((UnityEngine_LayerMask_Fields *)(lVar1 + 0x70))->m_Mask);
					__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_180398173;
					uVar5 = UnityEngine_GameObject__get_layer(__this_01);
					if ((uVar4 >> (uVar5 & 0x1f) & 1) != 0) {
						__this_00 = (AmplifyColorEffect_o *)x[1].m_CachedPtr;
						if (__this_00 == (AmplifyColorEffect_o *)0x0) goto LAB_180398173;
						AmplifyColorEffect__EnterVolume(__this_00,(AmplifyColorVolumeBase_o *)this);
					}
				}
			}
			return;
		}
	LAB_180398173:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x398180 Offset: 0x397580 VA: 0x180398180
	private void OnTriggerExit2D(Collider2D other)
	{
		// Ghidra: void AmplifyColorVolume2D__OnTriggerExit2D(AmplifyColorVolume2D_o *this, UnityEngine_Collider2D_o *other, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		longlong lVar1;
		AmplifyColorEffect_o *__this_00;
		code *pcVar2;
		bool bVar3;
		uint uVar4;
		uint uVar5;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_183441c36 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy2D>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c36 = '\x01';
		}
		if (other != (UnityEngine_Collider2D_o *)0x0) {
			x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)other,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy2D>__);
			bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				if ((x == (UnityEngine_Object_o *)0x0) || (lVar1 = x[1].m_CachedPtr, lVar1 == 0)) goto LAB_180398263;
				if (*(char *)(lVar1 + 0x60) != '\0') {
					uVar4 = UnityEngine_LayerMask__op_Implicit__ICF2((UnityEngine_LayerMask_o)((UnityEngine_LayerMask_Fields *)(lVar1 + 0x70))->m_Mask);
					__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_180398263;
					uVar5 = UnityEngine_GameObject__get_layer(__this_01);
					if ((uVar4 >> (uVar5 & 0x1f) & 1) != 0) {
						__this_00 = (AmplifyColorEffect_o *)x[1].m_CachedPtr;
						if (__this_00 == (AmplifyColorEffect_o *)0x0) goto LAB_180398263;
						AmplifyColorEffect__ExitVolume(__this_00,(AmplifyColorVolumeBase_o *)this);
					}
				}
			}
			return;
		}
	LAB_180398263:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x398270 Offset: 0x397670 VA: 0x180398270
	public void .ctor()
	{
		// Ghidra: void AmplifyColorVolume___ctor__ICF2(AmplifyColorVolume_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		AmplifyColorVolumeBase___ctor((AmplifyColorVolumeBase_o *)this);
		return;
	}
}
