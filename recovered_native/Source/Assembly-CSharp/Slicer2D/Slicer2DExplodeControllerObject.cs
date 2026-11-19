// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DExplodeControllerObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class Slicer2DExplodeControllerObject : Slicer2DControllerObject // TypeDefIndex: 1646
{
	// Fields
	public bool addForce; // 0x30
	public float addForceAmount; // 0x34
	public bool explodeFromPoint; // 0x38

	// Methods

	// RVA: 0x6815F0 Offset: 0x6809F0 VA: 0x1806815F0
	public void Update(Vector2 pos)
	{
		// Ghidra: void Slicer2D_Slicer2DExplodeControllerObject__Update(Slicer2D_Slicer2DExplodeControllerObject_o *this, UnityEngine_Vector2_o pos, MethodInfo *method)
		Slicer2DInputController_o *__this_00;
		code *pcVar1;
		bool bVar2;
		Vector2D_o *pVVar3;

		__this_00 = this->super.input;
		if (__this_00 == (Slicer2DInputController_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		bVar2 = Slicer2DInputController__GetInputClicked(__this_00,0);
		if (bVar2) {
			if (this->explodeFromPoint != false) {
				pVVar3 = Extensions_Vector2Extension__ToVector2D(pos);
				Slicer2D_Slicer2DExplodeControllerObject__ExplodeFromPoint(this,pVVar3);
				return;
			}
			pVVar3 = Extensions_Vector2Extension__ToVector2D(pos);
			Slicer2D_Slicer2DExplodeControllerObject__Explode(this,pVVar3);
		}
		return;
	}

	// RVA: 0x681130 Offset: 0x680530 VA: 0x180681130
	private void ExplodeFromPoint(Vector2D pos)
	{
		// Ghidra: void Slicer2D_Slicer2DExplodeControllerObject__ExplodeFromPoint(Slicer2D_Slicer2DExplodeControllerObject_o *this, Vector2D_o *pos, MethodInfo *method)
		float forceAmount;
		Slicer2D_Slice2DLayer_o *layer;
		Slicer2DControllerEventHandling_o *__this_00;
		code *pcVar1;
		Slice2D_o *slice;
		bool bVar2;
		System_Collections_Generic_List_Slice2D__o *__this_01;
		undefined auStack_58 [8];
		undefined8 uStack_50;
		Slice2D_o *pSStack_48;
		undefined4 uStack_40;
		undefined4 uStack_3c;
		int32_t iStack_38;
		int32_t iStack_34;
		Slice2D_o *pSStack_30;

		if (DAT_1834430f9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
			FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_1834430f9 = '\x01';
		}
		layer = this->super.sliceLayer;
		__this_01 = Slicer2D_Slicer2D__ExplodeByPointAll(pos,layer);
		if (__this_01 != (System_Collections_Generic_List_Slice2D__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,(System_Collections_Generic_List_object__o *)__this_01,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
			uStack_40 = auStack_58._0_4_;
			uStack_3c = auStack_58._4_4_;
			iStack_38 = (int32_t)uStack_50;
			iStack_34 = uStack_50._4_4_;
			pSStack_30 = pSStack_48;
			auStack_58 = (undefined  [8])0x0;
			uStack_50 = (Il2CppObject *)&uStack_40;
			while( true ) {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
				if (!bVar2) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
					if (this->addForce != false) {
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,(System_Collections_Generic_List_object__o *)__this_01,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
						uStack_40 = auStack_58._0_4_;
						uStack_3c = auStack_58._4_4_;
						iStack_38 = (int32_t)uStack_50;
						iStack_34 = uStack_50._4_4_;
						pSStack_30 = pSStack_48;
						auStack_58 = (undefined  [8])0x0;
						uStack_50 = (Il2CppObject *)&uStack_40;
						while( true ) {
							bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
							slice = pSStack_30;
							if (!bVar2) break;
							forceAmount = this->addForceAmount;
							Slicer2DAddForce__ExplodeByPoint(slice,forceAmount,pos);
						}
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
					}
					return;
				}
				__this_00 = this->super.eventHandler;
				if (__this_00 == (Slicer2DControllerEventHandling_o *)0x0) break;
				Slicer2DControllerEventHandling__Perform(__this_00,pSStack_30);
			}
			FUN_1802b5710();
			FUN_1802b1490();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x681390 Offset: 0x680790 VA: 0x180681390
	private void Explode(Vector2D pos)
	{
		// Ghidra: void Slicer2D_Slicer2DExplodeControllerObject__Explode(Slicer2D_Slicer2DExplodeControllerObject_o *this, Vector2D_o *pos, MethodInfo *method)
		float forceAmount;
		Slicer2D_Slice2DLayer_o *layer;
		Slicer2DControllerEventHandling_o *__this_00;
		code *pcVar1;
		Slice2D_o *slice;
		bool bVar2;
		System_Collections_Generic_List_Slice2D__o *__this_01;
		undefined auStack_58 [8];
		undefined8 uStack_50;
		Slice2D_o *pSStack_48;
		undefined4 uStack_40;
		undefined4 uStack_3c;
		int32_t iStack_38;
		int32_t iStack_34;
		Slice2D_o *pSStack_30;

		if (DAT_1834430fa == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
			FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_1834430fa = '\x01';
		}
		layer = this->super.sliceLayer;
		__this_01 = Slicer2D_Slicer2D__ExplodeInPointAll(pos,layer);
		if (__this_01 != (System_Collections_Generic_List_Slice2D__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,(System_Collections_Generic_List_object__o *)__this_01,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
			uStack_40 = auStack_58._0_4_;
			uStack_3c = auStack_58._4_4_;
			iStack_38 = (int32_t)uStack_50;
			iStack_34 = uStack_50._4_4_;
			pSStack_30 = pSStack_48;
			auStack_58 = (undefined  [8])0x0;
			uStack_50 = (Il2CppObject *)&uStack_40;
			while( true ) {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
				if (!bVar2) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
					if (this->addForce != false) {
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,(System_Collections_Generic_List_object__o *)__this_01,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
						uStack_40 = auStack_58._0_4_;
						uStack_3c = auStack_58._4_4_;
						iStack_38 = (int32_t)uStack_50;
						iStack_34 = uStack_50._4_4_;
						pSStack_30 = pSStack_48;
						auStack_58 = (undefined  [8])0x0;
						uStack_50 = (Il2CppObject *)&uStack_40;
						while( true ) {
							bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
							slice = pSStack_30;
							if (!bVar2) break;
							forceAmount = this->addForceAmount;
							Slicer2DAddForce__ExplodeInPoint(slice,forceAmount,pos);
						}
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
					}
					return;
				}
				__this_00 = this->super.eventHandler;
				if (__this_00 == (Slicer2DControllerEventHandling_o *)0x0) break;
				Slicer2DControllerEventHandling__Perform(__this_00,pSStack_30);
			}
			FUN_1802b5710();
			FUN_1802b1490();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x681080 Offset: 0x680480 VA: 0x180681080
	public void Draw(Transform transform)
	{
		// Ghidra: void Slicer2D_Slicer2DPointControllerObject__Draw__ICF2(Slicer2D_Slicer2DPointControllerObject_o *this, UnityEngine_Transform_o *transform, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Slicer2DInputController_o *__this_00;
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		code *pcVar2;
		UnityEngine_Vector2_o a;
		Pair2_Fields PStack_38;
		Pair2_o aPStack_28 [2];

		__this_00 = this->super.input;
		if (__this_00 != (Slicer2DInputController_o *)0x0) {
			a = Slicer2DInputController__GetInputPosition(__this_00,0);
			pSVar1 = this->super.visuals;
			if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				Slicer2D_Slicer2DVisuals__Clear(pSVar1);
				pSVar1 = this->super.visuals;
				PStack_38 = (Pair2_Fields)ZEXT816(0);
				Pair2___ctor__ICF4((Pair2_o *)&PStack_38,a,a);
				if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
					aPStack_28[0].a.x = PStack_38.a.x;
					aPStack_28[0].a.y = PStack_38.a.y;
					aPStack_28[0].b.x = PStack_38.b.x;
					aPStack_28[0].b.y = PStack_38.b.y;
					Slicer2D_Slicer2DVisuals__GeneratePointMesh(pSVar1,aPStack_28);
					pSVar1 = this->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						Slicer2D_Slicer2DVisuals__Draw(pSVar1);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x681670 Offset: 0x680A70 VA: 0x180681670
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DExplodeControllerObject___ctor(Slicer2D_Slicer2DExplodeControllerObject_o *this, MethodInfo *method)
		this->addForce = true;
		this->addForceAmount = 5.0;
		Slicer2D_Slicer2DControllerObject___ctor((Slicer2D_Slicer2DControllerObject_o *)this);
		return;
	}
}
