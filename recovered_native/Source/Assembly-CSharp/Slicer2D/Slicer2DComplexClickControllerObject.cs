// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DComplexClickControllerObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class Slicer2DComplexClickControllerObject : Slicer2DControllerObject // TypeDefIndex: 1639
{
	// Fields
	private List<Vector2D> pointsList; // 0x30
	public Slicer2D.SliceType complexSliceType; // 0x38
	public int pointsLimit; // 0x3C
	public bool sliceJoints; // 0x40
	public bool endSliceIfPossible; // 0x41
	public bool addForce; // 0x42
	public float addForceAmount; // 0x44

	// Methods

	// RVA: 0x67E2F0 Offset: 0x67D6F0 VA: 0x18067E2F0
	public void Update(Vector2 pos)
	{
		// Ghidra: void Slicer2D_Slicer2DComplexClickControllerObject__Update(Slicer2D_Slicer2DComplexClickControllerObject_o *this, UnityEngine_Vector2_o pos, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		Slicer2DInputController_o *__this_00;
		System_Collections_Generic_List_Vector2D__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		Vector2D_o *pVVar6;

		if (DAT_1834430e5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_1834430e5 = '\x01';
		}
		__this_00 = this->super.input;
		if (__this_00 != (Slicer2DInputController_o *)0x0) {
			if (this->endSliceIfPossible == false) {
				bVar5 = Slicer2DInputController__GetInputClicked(__this_00,0);
				if (bVar5) {
					pSVar3 = this->pointsList;
					pVVar6 = Extensions_Vector2Extension__ToVector2D(pos);
					if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067e497;
					FUN_180001f30(pSVar3,pVVar6);
				}
				pSVar3 = this->pointsList;
				if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067e497;
				if (pSVar3->_size < this->pointsLimit) {
					return;
				}
				iVar2 = this->complexSliceType;
				Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = iVar2;
				Slicer2D_Slicer2DComplexClickControllerObject__ComplexSlice(this,this->pointsList);
			}
			else {
				bVar5 = Slicer2DInputController__GetInputClicked(__this_00,0);
				if (!bVar5) {
					return;
				}
				pSVar3 = this->pointsList;
				pVVar6 = Extensions_Vector2Extension__ToVector2D(pos);
				if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067e497;
				FUN_180001f30(pSVar3,pVVar6);
				iVar2 = this->complexSliceType;
				Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = iVar2;
				bVar5 = Slicer2D_Slicer2DComplexClickControllerObject__ComplexSlice(this,this->pointsList);
				if (!bVar5) {
					return;
				}
			}
			pSVar3 = this->pointsList;
			if (pSVar3 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				iVar2 = pSVar3->_size;
				pSVar3->_size = 0;
				if (0 < iVar2) {
					System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
				}
				return;
			}
		}
	LAB_18067e497:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x67DF50 Offset: 0x67D350 VA: 0x18067DF50
	private bool ComplexSlice(List<Vector2D> slice)
	{
		// Ghidra: bool Slicer2D_Slicer2DComplexClickControllerObject__ComplexSlice(Slicer2D_Slicer2DComplexClickControllerObject_o *this, System_Collections_Generic_List_Vector2D__o *slice, MethodInfo *method)
		float forceAmount;
		Slicer2D_Slice2DLayer_o *layer;
		Slicer2DControllerEventHandling_o *__this_00;
		code *pcVar1;
		Slice2D_o *pSVar2;
		bool bVar3;
		undefined uVar4;
		System_Collections_Generic_List_Slice2D__o *__this_01;
		System_Collections_Generic_List_GameObject__o *pSVar5;
		bool bVar6;
		undefined auStack_68 [8];
		undefined8 uStack_60;
		Slice2D_o *pSStack_58;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		int32_t iStack_48;
		int32_t iStack_44;
		Slice2D_o *pSStack_40;

		if (DAT_1834430e6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
			FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_1834430e6 = '\x01';
		}
		if (this->sliceJoints != false) {
			Slicer2DJoints__ComplexSliceJoints(slice);
		}
		layer = this->super.sliceLayer;
		__this_01 = Slicer2D_Slicer2D__ComplexSliceAll(slice,layer);
		bVar6 = false;
		if (__this_01 == (System_Collections_Generic_List_Slice2D__o *)0x0) {
			FUN_1802b5710();
	LAB_18067e201:
			FUN_1802b5710();
	LAB_18067e207:
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,(System_Collections_Generic_List_object__o *)__this_01,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
			uStack_50 = auStack_68._0_4_;
			uStack_4c = auStack_68._4_4_;
			iStack_48 = (int32_t)uStack_60;
			iStack_44 = uStack_60._4_4_;
			pSStack_40 = pSStack_58;
			auStack_68 = (undefined  [8])0x0;
			uStack_60 = (Il2CppObject *)&uStack_50;
			while( true ) {
				bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
				pSVar2 = pSStack_40;
				if (!bVar3) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_50,Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
					if (this->addForce != false) {
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,(System_Collections_Generic_List_object__o *)__this_01,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
						uStack_50 = auStack_68._0_4_;
						uStack_4c = auStack_68._4_4_;
						iStack_48 = (int32_t)uStack_60;
						iStack_44 = uStack_60._4_4_;
						pSStack_40 = pSStack_58;
						auStack_68 = (undefined  [8])0x0;
						uStack_60 = (Il2CppObject *)&uStack_50;
						while( true ) {
							bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
							pSVar2 = pSStack_40;
							if (!bVar3) break;
							forceAmount = this->addForceAmount;
							Slicer2DAddForce__ComplexSlice(pSVar2,forceAmount);
						}
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_50,Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
					}
					return bVar6;
				}
				if (pSStack_40 == (Slice2D_o *)0x0) break;
				pSVar5 = Slice2D__GetGameObjects(pSStack_40);
				if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18067e207;
				if (0 < pSVar5->_size) {
					bVar6 = true;
				}
				__this_00 = this->super.eventHandler;
				if (__this_00 == (Slicer2DControllerEventHandling_o *)0x0) goto LAB_18067e201;
				Slicer2DControllerEventHandling__Perform(__this_00,pSVar2);
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		uVar4 = (*pcVar1)();
		return (bool)uVar4;
	}

	// RVA: 0x67E220 Offset: 0x67D620 VA: 0x18067E220
	public void Draw(Transform transform)
	{
		// Ghidra: void Slicer2D_Slicer2DComplexClickControllerObject__Draw(Slicer2D_Slicer2DComplexClickControllerObject_o *this, UnityEngine_Transform_o *transform, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *list;
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		Slicer2DInputController_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector2_o v;
		Vector2List_o VStackX_8;

		if (DAT_1834430e7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			DAT_1834430e7 = '\x01';
		}
		list = this->pointsList;
		VStackX_8.points = (Vector2List_Fields)(System_Collections_Generic_List_Vector2__o *)0x0;
		if (list != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			if (list->_size < 1) {
				pSVar1 = this->super.visuals;
				if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
					Slicer2D_Slicer2DVisuals__Clear(pSVar1);
					return;
				}
			}
			else {
				Vector2List___ctor((Vector2List_o)&VStackX_8,list);
				__this_00 = this->super.input;
				if (__this_00 != (Slicer2DInputController_o *)0x0) {
					v = Slicer2DInputController__GetInputPosition(__this_00,0);
					Vector2List__Add((Vector2List_o)&VStackX_8,v);
					pSVar1 = this->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						Slicer2D_Slicer2DVisuals__Clear(pSVar1);
						pSVar1 = this->super.visuals;
						if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							Slicer2D_Slicer2DVisuals__GenerateComplexMesh(pSVar1,VStackX_8);
							pSVar1 = this->super.visuals;
							if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
								Slicer2D_Slicer2DVisuals__Draw(pSVar1);
								return;
							}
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

	// RVA: 0x67E4A0 Offset: 0x67D8A0 VA: 0x18067E4A0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DComplexClickControllerObject___ctor(Slicer2D_Slicer2DComplexClickControllerObject_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *__this_00;

		if (DAT_1834430e8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834430e8 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		this->pointsList = __this_00;
		thunk_FUN_180331db0(&this->pointsList);
		this->complexSliceType = 1;
		this->pointsLimit = 3;
		this->addForce = true;
		this->addForceAmount = 5.0;
		Slicer2D_Slicer2DControllerObject___ctor((Slicer2D_Slicer2DControllerObject_o *)this);
		return;
	}
}
