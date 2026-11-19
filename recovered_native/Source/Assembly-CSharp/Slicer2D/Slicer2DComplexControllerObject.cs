// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DComplexControllerObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class Slicer2DComplexControllerObject : Slicer2DControllerObject // TypeDefIndex: 1640
{
	// Fields
	public Vector2List[] pointsList; // 0x30
	private bool startedSlice; // 0x38
	public Slicer2D.SliceType complexSliceType; // 0x3C
	public bool autocomplete; // 0x40
	public bool autocompleteDisplay; // 0x41
	public float autocompleteDistance; // 0x44
	public float minVertexDistance; // 0x48
	public bool endSliceIfPossible; // 0x4C
	public bool startSliceIfPossible; // 0x4D
	public bool sliceJoints; // 0x4E
	public bool addForce; // 0x4F
	public float addForceAmount; // 0x50

	// Methods

	// RVA: 0x676770 Offset: 0x675B70 VA: 0x180676770
	public void Initialize()
	{
		// Ghidra: void Slicer2D_Merger2DComplexControllerObject__Initialize__ICF2(Slicer2D_Merger2DComplexControllerObject_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Vector2List_array *pVVar1;
		code *pcVar2;
		uint uVar3;
		longlong lVar5;
		undefined8 uStackX_18;
		ulonglong uVar4;

		uVar4 = 0;
		lVar5 = 0x20;
		while( true ) {
			pVVar1 = this->pointsList;
			uStackX_18 = 0;
			Vector2List___ctor((Vector2List_o)&uStackX_18,true);
			if (pVVar1 == (Vector2List_array *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (*(uint *)&pVVar1->max_length <= (uint)uVar4) break;
			*(undefined8 *)((longlong)&(((Vector2List_array *)(pVVar1->m_Items + -4))->obj).klass + lVar5) = uStackX_18;
			thunk_FUN_180331db0(pVVar1->m_Items + uVar4,0);
			uVar3 = (uint)uVar4 + 1;
			uVar4 = (ulonglong)uVar3;
			lVar5 = lVar5 + 8;
			if (9 < (int)uVar3) {
				return;
			}
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x676670 Offset: 0x675A70 VA: 0x180676670
	public Vector2List GetList(int id)
	{
		// Ghidra: Vector2List_o Slicer2D_Merger2DComplexControllerObject__GetList__ICF2(Slicer2D_Merger2DComplexControllerObject_o *this, int32_t id, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Vector2List_array *pVVar1;
		Slicer2DInputController_o *__this_00;
		code *pcVar2;
		int32_t iVar3;
		UnityEngine_Vector2_o v;
		UnityEngine_Vector2_o UVar4;
		Vector2List_o VVar5;
		float fVar6;
		Vector2List_o VStackX_8;

		pVVar1 = this->pointsList;
		if (pVVar1 == (Vector2List_array *)0x0) {
	LAB_180676724:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			VVar5.points = (Vector2List_Fields)(*pcVar2)();
			return (Vector2List_o)VVar5.points;
		}
		if (*(uint *)&pVVar1->max_length <= (uint)id) {
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			VVar5.points = (Vector2List_Fields)(*pcVar2)();
			return (Vector2List_o)VVar5.points;
		}
		VStackX_8 = Vector2List__Copy((Vector2List_o)(pVVar1->m_Items + id));
		iVar3 = Vector2List__Count((Vector2List_o)&VStackX_8);
		if (0 < iVar3) {
			__this_00 = this->super.input;
			if (__this_00 == (Slicer2DInputController_o *)0x0) goto LAB_180676724;
			v = Slicer2DInputController__GetInputPosition(__this_00,id);
			UVar4 = Vector2List__Last((Vector2List_o)&VStackX_8);
			fVar6 = (float)FUN_1803d3c20(UVar4.fields,v.fields);
			if (0.01 < fVar6) {
				Vector2List__Add((Vector2List_o)&VStackX_8,v);
			}
		}
		return (Vector2List_Fields)VStackX_8.points;
	}

	// RVA: 0x676730 Offset: 0x675B30 VA: 0x180676730
	public Vector2List GetPoints(int id)
	{
		// Ghidra: Vector2List_o Slicer2D_Merger2DComplexControllerObject__GetPoints__ICF2(Slicer2D_Merger2DComplexControllerObject_o *this, int32_t id, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Vector2List_o VVar1;

		if (this->autocomplete == false) {
			VVar1 = Slicer2D_Merger2DComplexControllerObject__GetList__ICF2(this,id);
			return (Vector2List_o)VVar1.points;
		}
		VVar1 = Slicer2D_Merger2DComplexControllerObject__GetList__ICF2(this,id);
		VVar1 = Slicer2D_Slicer2DAutoComplete__GetPoints(VVar1,this->autocompleteDistance);
		return (Vector2List_o)VVar1.points;
	}

	// RVA: 0x67E800 Offset: 0x67DC00 VA: 0x18067E800
	public void Update()
	{
		// Ghidra: void Slicer2D_Slicer2DComplexControllerObject__Update(Slicer2D_Slicer2DComplexControllerObject_o *this, MethodInfo *method)
		Slicer2DInputController_o *pSVar1;
		Vector2List_array *pVVar2;
		Slicer2D_Slicer2DVisuals_o *pSVar3;
		code *pcVar4;
		byte bVar5;
		bool bVar6;
		int32_t iVar7;
		UnityEngine_Vector2_o v;
		UnityEngine_Vector2_Fields b;
		Vector2D_o *point;
		Slicer2D_Slicer2D_o *x;
		System_Collections_Generic_List_Vector2D__o *pSVar8;
		byte bVar9;
		uint id;
		int iVar10;
		float fVar11;
		Vector2List_o VStackX_18;

		if (DAT_1834430e9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_1834430e9 = '\x01';
		}
		VStackX_18.points = (Vector2List_Fields)(System_Collections_Generic_List_Vector2__o *)0x0;
		id = 0;
		while (pSVar1 = this->super.input, pSVar1 != (Slicer2DInputController_o *)0x0) {
			v = Slicer2DInputController__GetInputPosition(pSVar1,id);
			pSVar1 = this->super.input;
			if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
			bVar6 = Slicer2DInputController__GetInputClicked(pSVar1,id);
			if (bVar6) {
				pVVar2 = this->pointsList;
				if (pVVar2 == (Vector2List_array *)0x0) break;
				if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
				Vector2List__Clear((Vector2List_o)(pVVar2->m_Items + (int)id));
				pVVar2 = this->pointsList;
				if (pVVar2 == (Vector2List_array *)0x0) break;
				if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
				Vector2List__Add((Vector2List_o)(pVVar2->m_Items + (int)id),v);
				this->startedSlice = false;
			}
			pVVar2 = this->pointsList;
			if (pVVar2 == (Vector2List_array *)0x0) break;
			if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
			iVar7 = Vector2List__Count((Vector2List_o)(pVVar2->m_Items + (int)id));
			if (iVar7 < 1) {
				return;
			}
			pSVar1 = this->super.input;
			if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
			bVar6 = Slicer2DInputController__GetInputHolding(pSVar1,id);
			if (bVar6) {
				pVVar2 = this->pointsList;
				if (pVVar2 == (Vector2List_array *)0x0) break;
				if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
				b = (UnityEngine_Vector2_Fields) Vector2List__Last((Vector2List_o)(pVVar2->m_Items + (int)id));
				iVar10 = 0;
				bVar5 = 0;
				do {
					bVar9 = bVar5;
					fVar11 = (float)FUN_1803d3c20(b,v.fields);
					pSVar3 = this->super.visuals;
					if (pSVar3 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_18067ec64;
					if (fVar11 <= pSVar3->visualScale * this->minVertexDistance) break;
					fVar11 = Extensions_Vector2Extension__Atan2(v,(UnityEngine_Vector2_o)b);
					pSVar3 = this->super.visuals;
					if (pSVar3 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_18067ec64;
					b = (UnityEngine_Vector2_Fields) Extensions_Vector2Extension__Push((UnityEngine_Vector2_o)b,fVar11,pSVar3->visualScale * this->minVertexDistance);
					if ((this->startSliceIfPossible != false) && (this->startedSlice == false)) {
						point = Extensions_Vector2Extension__ToVector2D((UnityEngine_Vector2_o)b);
						x = Slicer2D_Slicer2D__PointInSlicerComponent(point);
						bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
						if (bVar6) {
							while( true ) {
								pVVar2 = this->pointsList;
								if (pVVar2 == (Vector2List_array *)0x0) goto LAB_18067ec64;
								if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
								iVar7 = Vector2List__Count((Vector2List_o)(pVVar2->m_Items + (int)id));
								if (iVar7 < 3) break;
								pVVar2 = this->pointsList;
								if (pVVar2 == (Vector2List_array *)0x0) goto LAB_18067ec64;
								if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
								Vector2List__RemoveAt((Vector2List_o)(pVVar2->m_Items + (int)id),0);
							}
							this->startedSlice = true;
						}
					}
					pVVar2 = this->pointsList;
					if (pVVar2 == (Vector2List_array *)0x0) goto LAB_18067ec64;
					if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
					Vector2List__Add((Vector2List_o)(pVVar2->m_Items + (int)id),(UnityEngine_Vector2_o)b);
					iVar10 = iVar10 + 1;
					bVar9 = 1;
					bVar5 = 1;
				} while (iVar10 < 0x97);
				if ((this->endSliceIfPossible & bVar9) != 0) {
					VStackX_18 = Slicer2D_Merger2DComplexControllerObject__GetPoints__ICF2((Slicer2D_Merger2DComplexControllerObject_o *)this,id);
					pSVar8 = Vector2List__ToVector2DList((Vector2List_o)&VStackX_18);
					bVar6 = Slicer2D_Slicer2DComplexControllerObject__ComplexSlice(this,pSVar8);
					if (bVar6) {
						pVVar2 = this->pointsList;
						if (pVVar2 == (Vector2List_array *)0x0) break;
						if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
						Vector2List__Clear((Vector2List_o)(pVVar2->m_Items + (int)id));
						if (this->startSliceIfPossible != false) {
							pVVar2 = this->pointsList;
							if (pVVar2 == (Vector2List_array *)0x0) break;
							if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
							Vector2List__Add((Vector2List_o)(pVVar2->m_Items + (int)id),v);
							this->startedSlice = false;
						}
					}
				}
			}
			pSVar1 = this->super.input;
			if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
			bVar6 = Slicer2DInputController__GetInputReleased(pSVar1,id);
			if (bVar6) {
				iVar7 = this->complexSliceType;
				this->startedSlice = false;
				Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = iVar7;
				VStackX_18 = Slicer2D_Merger2DComplexControllerObject__GetPoints__ICF2((Slicer2D_Merger2DComplexControllerObject_o *)this,id);
				pSVar8 = Vector2List__ToVector2DList((Vector2List_o)&VStackX_18);
				Slicer2D_Slicer2DComplexControllerObject__ComplexSlice(this,pSVar8);
				pVVar2 = this->pointsList;
				if (pVVar2 == (Vector2List_array *)0x0) break;
				if (*(uint *)&pVVar2->max_length <= id) {
	LAB_18067ec6a:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				Vector2List__Clear((Vector2List_o)(pVVar2->m_Items + (int)id));
			}
			id = id + 1;
			if (9 < (int)id) {
				return;
			}
		}
	LAB_18067ec64:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x676590 Offset: 0x675990 VA: 0x180676590
	public void Draw(Transform transform)
	{
		// Ghidra: void Slicer2D_Merger2DComplexControllerObject__Draw__ICF2(Slicer2D_Merger2DComplexControllerObject_o *this, UnityEngine_Transform_o *transform, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		Slicer2DInputController_o *__this_00;
		Vector2List_array *pVVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		Vector2List_o points;
		uint id;

		pSVar1 = this->super.visuals;
		if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
			Slicer2D_Slicer2DVisuals__Clear(pSVar1);
			id = 0;
			do {
				__this_00 = this->super.input;
				if (__this_00 == (Slicer2DInputController_o *)0x0) goto LAB_18067665f;
				bVar4 = Slicer2DInputController__GetInputHolding(__this_00,id);
				if (bVar4) {
					pVVar2 = this->pointsList;
					if (pVVar2 == (Vector2List_array *)0x0) goto LAB_18067665f;
					if (*(uint *)&pVVar2->max_length <= id) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					iVar5 = Vector2List__Count((Vector2List_o)(pVVar2->m_Items + (int)id));
					if ((0 < iVar5) && ((this->startSliceIfPossible == false || (this->startedSlice != false)))) {
						points = Slicer2D_Merger2DComplexControllerObject__GetList__ICF2(this,id);
						if (this->autocompleteDisplay != false) {
							points = Slicer2D_Merger2DComplexControllerObject__GetPoints__ICF2(this,id);
						}
						pSVar1 = this->super.visuals;
						if (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_18067665f;
						Slicer2D_Slicer2DVisuals__GenerateComplexMesh(pSVar1,points);
					}
				}
				id = id + 1;
			} while ((int)id < 10);
			pSVar1 = this->super.visuals;
			if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				Slicer2D_Slicer2DVisuals__Draw(pSVar1);
				return;
			}
		}
	LAB_18067665f:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x67E530 Offset: 0x67D930 VA: 0x18067E530
	private bool ComplexSlice(List<Vector2D> slice)
	{
		// Ghidra: bool Slicer2D_Slicer2DComplexControllerObject__ComplexSlice(Slicer2D_Slicer2DComplexControllerObject_o *this, System_Collections_Generic_List_Vector2D__o *slice, MethodInfo *method)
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

		if (DAT_1834430ea == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
			FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_1834430ea = '\x01';
		}
		if (this->sliceJoints != false) {
			Slicer2DJoints__ComplexSliceJoints(slice);
		}
		layer = this->super.sliceLayer;
		__this_01 = Slicer2D_Slicer2D__ComplexSliceAll(slice,layer);
		bVar6 = false;
		if (__this_01 == (System_Collections_Generic_List_Slice2D__o *)0x0) {
			FUN_1802b5710();
	LAB_18067e7e1:
			FUN_1802b5710();
	LAB_18067e7e7:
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
				if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18067e7e7;
				if (0 < pSVar5->_size) {
					bVar6 = true;
				}
				__this_00 = this->super.eventHandler;
				if (__this_00 == (Slicer2DControllerEventHandling_o *)0x0) goto LAB_18067e7e1;
				Slicer2DControllerEventHandling__Perform(__this_00,pSVar2);
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		uVar4 = (*pcVar1)();
		return (bool)uVar4;
	}

	// RVA: 0x67EC70 Offset: 0x67E070 VA: 0x18067EC70
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DComplexControllerObject___ctor(Slicer2D_Slicer2DComplexControllerObject_o *this, MethodInfo *method)
		Vector2List_array *pVVar1;

		if (DAT_1834430eb == '\0') {
			FUN_1802b54c0(&Vector2List___TypeInfo);
			DAT_1834430eb = '\x01';
		}
		pVVar1 = (Vector2List_array *)FUN_1802b4870(Vector2List___TypeInfo,10);
		this->pointsList = pVVar1;
		thunk_FUN_180331db0(&this->pointsList);
		this->complexSliceType = 1;
		this->autocompleteDistance = 1.0;
		this->minVertexDistance = 1.0;
		this->addForce = true;
		this->addForceAmount = 5.0;
		Slicer2D_Slicer2DControllerObject___ctor((Slicer2D_Slicer2DControllerObject_o *)this);
		return;
	}
}
