// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DSound
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DSound : MonoBehaviour // TypeDefIndex: 1627
{
	// Fields
	public AudioClip clip; // 0x20
	public static TimerHelper timer; // 0x0

	// Methods

	// RVA: 0x662F90 Offset: 0x662390 VA: 0x180662F90
	private void Start()
	{
		// Ghidra: void Slicer2D_Slicer2DSound__Start(Slicer2D_Slicer2DSound_o *this, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *pIVar2;
		Slicer2DEventHandling_Slice2DResultEvent_o *value;
		TimerHelper_o *pTVar3;

		if (DAT_1834430bd == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Slicer2D>__);
			FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
			FUN_1802b54c0(&Method_Slicer2D_Slicer2DSound_SlicerEvent__);
			FUN_1802b54c0(&Slicer2D_Slicer2DSound_TypeInfo);
			DAT_1834430bd = '\x01';
		}
		pIVar2 = UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Slicer2D>__);
		value = (Slicer2DEventHandling_Slice2DResultEvent_o *)thunk_FUN_1802f0450(Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
		FastPool_ObjPoolEvent<object>___ctor__ICF22();
		if ((pIVar2 != (Il2CppObject *)0x0) && ((Slicer2DEventHandling_o *)pIVar2[4].monitor != (Slicer2DEventHandling_o *)0x0)) {
			Slicer2DEventHandling__add_sliceResultEvent((Slicer2DEventHandling_o *)pIVar2[4].monitor,value);
			if (Slicer2D_Slicer2DSound_TypeInfo->static_fields->timer == (TimerHelper_o *)0x0) {
				pTVar3 = TimerHelper__Create();
				Slicer2D_Slicer2DSound_TypeInfo->static_fields->timer = pTVar3;
				thunk_FUN_180331db0(Slicer2D_Slicer2DSound_TypeInfo->static_fields,pTVar3);
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x662DA0 Offset: 0x6621A0 VA: 0x180662DA0
	private void SlicerEvent(Slice2D slice)
	{
		// Ghidra: void Slicer2D_Slicer2DSound__SlicerEvent(Slicer2D_Slicer2DSound_o *this, Slice2D_o *slice, MethodInfo *method)
		TimerHelper_o *pTVar1;
		UnityEngine_AudioClip_o *pUVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Object_o *__this_00;
		System_String_o *pSVar5;
		UnityEngine_Transform_o *__this_01;
		Slicer2DSoundManager_o *__this_02;
		UnityEngine_Transform_o *value;
		UnityEngine_Behaviour_o *__this_03;
		float fVar6;

		if (DAT_1834430be == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<DestroyTimer>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DSound_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7794/*"'"*/);
			FUN_1802b54c0(&StringLiteral_2582/*"Audio Clip '"*/);
			DAT_1834430be = '\x01';
		}
		pTVar1 = Slicer2D_Slicer2DSound_TypeInfo->static_fields->timer;
		if (pTVar1 == (TimerHelper_o *)0x0) {
	LAB_180662f8a:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		fVar6 = TimerHelper__GetMillisecs(pTVar1);
		if (15.0 <= fVar6) {
			pUVar2 = this->clip;
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
			if (!bVar4) {
				pTVar1 = Slicer2D_Slicer2DSound_TypeInfo->static_fields->timer;
				if (pTVar1 != (TimerHelper_o *)0x0) {
					TimerHelper__Reset(pTVar1);
					__this_00 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
					UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_00);
					pUVar2 = this->clip;
					if (pUVar2 != (UnityEngine_AudioClip_o *)0x0) {
						pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar2);
						pSVar5 = System_String__Concat("Audio Clip '",pSVar5,"'");
						if (__this_00 != (UnityEngine_Object_o *)0x0) {
							UnityEngine_Object__set_name(__this_00,pSVar5);
							__this_01 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)__this_00);
							__this_02 = Slicer2DSoundManager__Get();
							if ((__this_02 != (Slicer2DSoundManager_o *)0x0) && (value = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),__this_01 != (UnityEngine_Transform_o *)0x0)) {
								UnityEngine_Transform__set_parent(__this_01,value);
								__this_03 = (UnityEngine_Behaviour_o *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)__this_00,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
								if (__this_03 != (UnityEngine_Behaviour_o *)0x0) {
									UnityEngine_AudioSource__set_clip__ICF2((UnityEngine_AudioSource_o *)__this_03,this->clip);
									UnityEngine_Behaviour__set_enabled(__this_03,false);
									UnityEngine_Behaviour__set_enabled(__this_03,true);
									UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)__this_00,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<DestroyTimer>__);
									return;
								}
							}
						}
					}
				}
				goto LAB_180662f8a;
			}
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
