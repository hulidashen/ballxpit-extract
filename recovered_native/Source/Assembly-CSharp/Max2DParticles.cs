// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Max2DParticles
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class Max2DParticles : MonoBehaviour // TypeDefIndex: 1237
{
	// Fields
	public List<LineParticle> lines; // 0x20
	public bool stripped; // 0x28

	// Methods

	// RVA: 0x5A15C0 Offset: 0x5A09C0 VA: 0x1805A15C0
	public static Max2DParticles CreateSliceParticles(List<Vector2D> slice)
	{
		// Ghidra: Max2DParticles_o * Max2DParticles__CreateSliceParticles(System_Collections_Generic_List_Vector2D__o *slice, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_LineParticle__o *this;
		LineParticle_array *pLVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		Il2CppObject *pIVar6;
		bool bVar7;
		int32_t iVar8;
		UnityEngine_Object_o *__this_00;
		Max2DParticles_o *pMVar9;
		System_Collections_Generic_List_Pair2D__o *__this_01;
		LineParticle_o *msg;
		Vector2D_o *__this_02;
		UnityEngine_Vector2_o UVar10;
		float fVar11;
		double dVar12;
		float fStackX_18;
		float fStackX_1c;
		undefined auStack_88 [8];
		undefined8 uStack_80;
		Il2CppObject *pIStack_78;
		undefined4 uStack_70;
		undefined4 uStack_6c;
		int32_t iStack_68;
		int32_t iStack_64;
		Il2CppObject *pIStack_60;

		if (DAT_1834429e1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<DestroyTimer>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Max2DParticles>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&LineParticle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LineParticle>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
			FUN_1802b54c0(&StringLiteral_3225/*"Particles"*/);
			DAT_1834429e1 = '\x01';
		}
		__this_00 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
		UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_00);
		if (__this_00 != (UnityEngine_Object_o *)0x0) {
			UnityEngine_Object__set_name(__this_00,"Particles");
			pMVar9 = (Max2DParticles_o *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)__this_00,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<Max2DParticles>__);
			__this_01 = Pair2D__GetList(slice,false);
			if (__this_01 != (System_Collections_Generic_List_Pair2D__o *)0x0) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,(System_Collections_Generic_List_object__o *)__this_01,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
				uStack_70 = auStack_88._0_4_;
				uStack_6c = auStack_88._4_4_;
				iStack_68 = (int32_t)uStack_80;
				iStack_64 = uStack_80._4_4_;
				pIStack_60 = pIStack_78;
				auStack_88 = (undefined  [8])0x0;
				uStack_80 = (Il2CppObject *)&uStack_70;
				while( true ) {
					bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_70,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
					pIVar6 = pIStack_60;
					if (!bVar7) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
						UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)__this_00,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<DestroyTimer>__);
						return pMVar9;
					}
					if (pMVar9 == (Max2DParticles_o *)0x0) break;
					this = pMVar9->lines;
					msg = (LineParticle_o *)thunk_FUN_1802f0450(LineParticle_TypeInfo);
					Mathk__Log__ICF1633((Il2CppObject *)msg);
					if (pIVar6 == (Il2CppObject *)0x0) goto LAB_1805a193d;
					dVar12 = Vector2D__Distance((Vector2D_o *)pIVar6[1].klass,(Vector2D_o *)pIVar6[1].monitor);
					(&msg->direction)[1] = (float)dVar12 * 0.5;
					dVar12 = Vector2D__Atan2((Vector2D_o *)pIVar6[1].klass,(Vector2D_o *)pIVar6[1].monitor);
					msg->direction = (float)dVar12;
					__this_02 = Vector2D__op_Addition((Vector2D_o *)pIVar6[1].klass,(Vector2D_o *)pIVar6[1].monitor);
					if (__this_02 == (Vector2D_o *)0x0) goto LAB_1805a1938;
					UVar10 = Vector2D__ToVector2(__this_02);
					fStackX_18 = UVar10.x;
					msg->position.x = fStackX_18 * 0.5;
					fStackX_1c = UVar10.y;
					msg->position.y = fStackX_1c * 0.5;
					fVar11 = UnityEngine_Random__Range(-0.1,0.1);
					msg->velocity.x = fVar11;
					msg->velocity.y = 0.1;
					iVar8 = UnityEngine_Random__Range__ICF2(-1,1);
					msg->angularVelocity = (float)iVar8;
					pMVar5 = Method_System_Collections_Generic_List<LineParticle>_Add__;
					if (this == (System_Collections_Generic_List_LineParticle__o *)0x0) goto LAB_1805a1933;
					piVar1 = &this->_version;
					*piVar1 = *piVar1 + 1;
					pLVar3 = this->_items;
					uVar2 = this->_size;
					if (pLVar3 == (LineParticle_array *)0x0) goto LAB_1805a192e;
					if (uVar2 < *(uint *)&pLVar3->max_length) {
						this->_size = uVar2 + 1;
						if (*(uint *)&pLVar3->max_length <= uVar2) goto LAB_1805a1928;
						pLVar3->m_Items[(int)uVar2] = msg;
						thunk_FUN_180331db0(pLVar3->m_Items + (int)uVar2,msg);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)this,(Il2CppObject *)msg,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
					}
				}
				goto LAB_1805a1942;
			}
		}
		FUN_1802b5710();
	LAB_1805a1928:
		FUN_1802b5700();
	LAB_1805a192e:
		FUN_1802b5710();
	LAB_1805a1933:
		FUN_1802b5710();
	LAB_1805a1938:
		FUN_1802b5710();
	LAB_1805a193d:
		FUN_1802b5710();
	LAB_1805a1942:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		pMVar9 = (Max2DParticles_o *)(*pcVar4)();
		return pMVar9;
	}

	// RVA: 0x5A1950 Offset: 0x5A0D50 VA: 0x1805A1950
	public void OnRenderObject()
	{
		// Ghidra: void Max2DParticles__OnRenderObject(Max2DParticles_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		float fVar3;
		uint uVar4;
		System_Collections_Generic_List_LineParticle__o *pSVar5;
		Vector2D_o *pVVar6;
		System_Object_array *pSVar7;
		code *pcVar8;
		MethodInfo *pMVar9;
		LineParticle_o *pLVar10;
		bool bVar11;
		System_Collections_Generic_List_object__o *pSVar12;
		Pair2D_o *pPVar13;
		undefined auStack_68 [12];
		int32_t iStack_5c;
		LineParticle_o *pLStack_58;
		System_Collections_Generic_List_Enumerator_T__o aSStack_50 [3];

		if (DAT_1834429e2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LineParticle>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LineParticle>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LineParticle>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LineParticle>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834429e2 = '\x01';
		}
		aSStack_50[0]._0_16_ = ZEXT816(0);
		aSStack_50[0]._current = (Il2CppObject *)0x0;
		if (this->stripped == false) {
			pSVar5 = this->lines;
			if (pSVar5 == (System_Collections_Generic_List_LineParticle__o *)0x0) goto LAB_1805a1ea9;
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,(System_Collections_Generic_List_object__o *)pSVar5,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<LineParticle>_GetEnumerator__);
			aSStack_50[0]._index = auStack_68._8_4_;
			aSStack_50[0]._list = (System_Collections_Generic_List_T__o *)auStack_68._0_8_;
			aSStack_50[0]._version = iStack_5c;
			aSStack_50[0]._current = (Il2CppObject *)pLStack_58;
			auStack_68._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
			unique0x10000cfe = (Il2CppObject *)aSStack_50;
			while( true ) {
				bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext(aSStack_50,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<LineParticle>_MoveNext__);
				pLVar10 = (LineParticle_o *)aSStack_50[0]._current;
				if (!bVar11) break;
				if ((LineParticle_o *)aSStack_50[0]._current == (LineParticle_o *)0x0) goto LAB_1805a1e9d;
				fVar2 = (((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->velocity).y;
				fVar3 = (((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->position).y;
				(((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->position).x = (((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->velocity).x * 0.2 + (((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->position).x;
				(((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->position).y = fVar2 * 0.2 + fVar3;
				(((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->velocity).y = (((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->velocity).y - 0.02;
				((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->direction = ((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->angularVelocity / 57.29578 + ((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->direction;
				pSVar12 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar12,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
				pPVar13 = LineParticle__GetPair(pLVar10);
				pMVar9 = Method_System_Collections_Generic_List<Vector2D>_Add__;
				if (pPVar13 == (Pair2D_o *)0x0) goto LAB_1805a1e98;
				pVVar6 = pPVar13->A;
				if (pSVar12 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805a1e93;
				piVar1 = &pSVar12->_version;
				*piVar1 = *piVar1 + 1;
				pSVar7 = pSVar12->_items;
				uVar4 = pSVar12->_size;
				if (pSVar7 == (System_Object_array *)0x0) goto LAB_1805a1e8e;
				if (uVar4 < *(uint *)&pSVar7->max_length) {
					pSVar12->_size = uVar4 + 1;
					if (*(uint *)&pSVar7->max_length <= uVar4) goto LAB_1805a1e7a;
					pSVar7->m_Items[(int)uVar4] = (Il2CppObject *)pVVar6;
					thunk_FUN_180331db0(pSVar7->m_Items + (int)uVar4);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize(pSVar12,(Il2CppObject *)pVVar6,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
				}
				pPVar13 = LineParticle__GetPair(pLVar10);
				pMVar9 = Method_System_Collections_Generic_List<Vector2D>_Add__;
				if (pPVar13 == (Pair2D_o *)0x0) goto LAB_1805a1e89;
				pVVar6 = pPVar13->B;
				piVar1 = &pSVar12->_version;
				*piVar1 = *piVar1 + 1;
				pSVar7 = pSVar12->_items;
				uVar4 = pSVar12->_size;
				if (pSVar7 == (System_Object_array *)0x0) goto LAB_1805a1e84;
				if (uVar4 < *(uint *)&pSVar7->max_length) {
					pSVar12->_size = uVar4 + 1;
					if (*(uint *)&pSVar7->max_length <= uVar4) goto LAB_1805a1e7f;
					pSVar7->m_Items[(int)uVar4] = (Il2CppObject *)pVVar6;
					thunk_FUN_180331db0(pSVar7->m_Items + (int)uVar4);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize(pSVar12,(Il2CppObject *)pVVar6,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)aSStack_50,Method_System_Collections_Generic_List_Enumerator<LineParticle>_Dispose__);
		}
		else {
			pSVar5 = this->lines;
			if (pSVar5 == (System_Collections_Generic_List_LineParticle__o *)0x0) {
	LAB_1805a1ea9:
				FUN_1802b5710();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,(System_Collections_Generic_List_object__o *)pSVar5,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<LineParticle>_GetEnumerator__);
			aSStack_50[0]._index = auStack_68._8_4_;
			aSStack_50[0]._list = (System_Collections_Generic_List_T__o *)auStack_68._0_8_;
			aSStack_50[0]._version = iStack_5c;
			aSStack_50[0]._current = (Il2CppObject *)pLStack_58;
			auStack_68._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
			unique0x10000cf6 = (Il2CppObject *)aSStack_50;
			while( true ) {
				bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext(aSStack_50,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<LineParticle>_MoveNext__);
				pLVar10 = (LineParticle_o *)aSStack_50[0]._current;
				if (!bVar11) break;
				if ((LineParticle_o *)aSStack_50[0]._current == (LineParticle_o *)0x0) goto LAB_1805a1e6e;
				fVar2 = (((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->velocity).y;
				fVar3 = (((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->position).y;
				(((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->position).x = (((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->velocity).x * 0.2 + (((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->position).x;
				(((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->position).y = fVar2 * 0.2 + fVar3;
				(((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->velocity).y = (((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->velocity).y - 0.02;
				((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->direction = ((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->angularVelocity / 57.29578 + ((LineParticle_Fields *)((longlong)aSStack_50[0]._current + 0x10))->direction;
				pSVar12 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar12,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
				pPVar13 = LineParticle__GetPair(pLVar10);
				pMVar9 = Method_System_Collections_Generic_List<Vector2D>_Add__;
				if (pPVar13 == (Pair2D_o *)0x0) {
	LAB_1805a1e69:
					FUN_1802b5710();
	LAB_1805a1e6e:
					FUN_1802b5710();
					FUN_1802b1490();
	LAB_1805a1e7a:
					FUN_1802b5700();
	LAB_1805a1e7f:
					FUN_1802b5700();
	LAB_1805a1e84:
					FUN_1802b5710();
	LAB_1805a1e89:
					FUN_1802b5710();
	LAB_1805a1e8e:
					FUN_1802b5710();
	LAB_1805a1e93:
					FUN_1802b5710();
	LAB_1805a1e98:
					FUN_1802b5710();
	LAB_1805a1e9d:
					FUN_1802b5710();
					FUN_1802b1490();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				pVVar6 = pPVar13->A;
				if (pSVar12 == (System_Collections_Generic_List_object__o *)0x0) {
	LAB_1805a1e64:
					FUN_1802b5710();
					goto LAB_1805a1e69;
				}
				piVar1 = &pSVar12->_version;
				*piVar1 = *piVar1 + 1;
				pSVar7 = pSVar12->_items;
				uVar4 = pSVar12->_size;
				if (pSVar7 == (System_Object_array *)0x0) {
	LAB_1805a1e5f:
					FUN_1802b5710();
					goto LAB_1805a1e64;
				}
				if (uVar4 < *(uint *)&pSVar7->max_length) {
					pSVar12->_size = uVar4 + 1;
					if (uVar4 < *(uint *)&pSVar7->max_length) {
						pSVar7->m_Items[(int)uVar4] = (Il2CppObject *)pVVar6;
						thunk_FUN_180331db0(pSVar7->m_Items + (int)uVar4);
						goto LAB_1805a1b5c;
					}
					FUN_1802b5700();
	LAB_1805a1e50:
					FUN_1802b5700();
	LAB_1805a1e55:
					FUN_1802b5710();
	LAB_1805a1e5a:
					FUN_1802b5710();
					goto LAB_1805a1e5f;
				}
				System_Collections_Generic_List<object>__AddWithResize(pSVar12,(Il2CppObject *)pVVar6,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
	LAB_1805a1b5c:
				pPVar13 = LineParticle__GetPair(pLVar10);
				pMVar9 = Method_System_Collections_Generic_List<Vector2D>_Add__;
				if (pPVar13 == (Pair2D_o *)0x0) goto LAB_1805a1e5a;
				pVVar6 = pPVar13->B;
				piVar1 = &pSVar12->_version;
				*piVar1 = *piVar1 + 1;
				pSVar7 = pSVar12->_items;
				uVar4 = pSVar12->_size;
				if (pSVar7 == (System_Object_array *)0x0) goto LAB_1805a1e55;
				if (uVar4 < *(uint *)&pSVar7->max_length) {
					pSVar12->_size = uVar4 + 1;
					if (*(uint *)&pSVar7->max_length <= uVar4) goto LAB_1805a1e50;
					pSVar7->m_Items[(int)uVar4] = (Il2CppObject *)pVVar6;
					thunk_FUN_180331db0(pSVar7->m_Items + (int)uVar4);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize(pSVar12,(Il2CppObject *)pVVar6,(MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)aSStack_50,Method_System_Collections_Generic_List_Enumerator<LineParticle>_Dispose__);
		}
		return;
	}

	// RVA: 0x5A1EB0 Offset: 0x5A12B0 VA: 0x1805A1EB0
	public void .ctor()
	{
		// Ghidra: void Max2DParticles___ctor(Max2DParticles_o *this, MethodInfo *method)
		System_Collections_Generic_List_LineParticle__o *__this_00;

		if (DAT_1834429e3 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LineParticle>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<LineParticle>_TypeInfo);
			DAT_1834429e3 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_LineParticle__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LineParticle>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LineParticle>__ctor__);
		this->lines = __this_00;
		thunk_FUN_180331db0(&this->lines);
		this->stripped = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
