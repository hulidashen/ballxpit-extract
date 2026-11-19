// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: VertexJitter（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class VertexJitter : MonoBehaviour // TypeDefIndex: 191
{
	// Fields
	public float AngleMultiplier; // 0x20
	public float SpeedMultiplier; // 0x24
	public float CurveScale; // 0x28
	private TMP_Text m_TextComponent; // 0x30
	private bool hasTextChanged; // 0x38

	// Methods

	// RVA: 0x4AB0C0 Offset: 0x4AA4C0 VA: 0x1804AB0C0
	private void Awake()
	{
		// Ghidra: void VertexJitter__Awake(VertexJitter_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TMPro_TMP_Text_o *pTVar4;
		uint uVar5;

		if (DAT_18344230c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TMP_Text>__);
			DAT_18344230c = '\x01';
		}
		pTVar4 = (TMPro_TMP_Text_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TMP_Text>__);
		this->m_TextComponent = pTVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->m_TextComponent >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x4AB250 Offset: 0x4AA650 VA: 0x1804AB250
	private void OnEnable()
	{
		// Ghidra: void VertexJitter__OnEnable(VertexJitter_o *this, MethodInfo *method)
		TMPro_FastAction_A__o *__this_00;
		code *pcVar1;
		System_AsyncCallback_o *__this_01;

		if (DAT_18344230d == '\0') {
			FUN_1802b54c0(&System_Action<Object>_TypeInfo);
			FUN_1802b54c0(&Method_TMPro_FastAction<Object>_Add__);
			FUN_1802b54c0(&TMPro_TMPro_EventManager_TypeInfo);
			FUN_1802b54c0(&Method_VertexJitter_ON_TEXT_CHANGED__);
			DAT_18344230d = '\x01';
		}
		__this_00 = (TMPro_FastAction_A__o *)TMPro_TMPro_EventManager_TypeInfo->static_fields->TEXT_CHANGED_EVENT;
		__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<Object>_TypeInfo);
		System_AsyncCallback___ctor__ICF10(__this_01,(Il2CppObject *)this,(intptr_t)Method_VertexJitter_ON_TEXT_CHANGED__);
		if (__this_00 != (TMPro_FastAction_A__o *)0x0) {
			TMPro_FastAction<object>__Add(__this_00,(System_Action_A__o *)__this_01,(MethodInfo_1221F40 *)Method_TMPro_FastAction<Object>_Add__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4AB180 Offset: 0x4AA580 VA: 0x1804AB180
	private void OnDisable()
	{
		// Ghidra: void VertexJitter__OnDisable(VertexJitter_o *this, MethodInfo *method)
		TMPro_FastAction_A__o *__this_00;
		code *pcVar1;
		System_AsyncCallback_o *__this_01;

		if (DAT_18344230e == '\0') {
			FUN_1802b54c0(&System_Action<Object>_TypeInfo);
			FUN_1802b54c0(&Method_TMPro_FastAction<Object>_Remove__);
			FUN_1802b54c0(&TMPro_TMPro_EventManager_TypeInfo);
			FUN_1802b54c0(&Method_VertexJitter_ON_TEXT_CHANGED__);
			DAT_18344230e = '\x01';
		}
		__this_00 = (TMPro_FastAction_A__o *)TMPro_TMPro_EventManager_TypeInfo->static_fields->TEXT_CHANGED_EVENT;
		__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<Object>_TypeInfo);
		System_AsyncCallback___ctor__ICF10(__this_01,(Il2CppObject *)this,(intptr_t)Method_VertexJitter_ON_TEXT_CHANGED__);
		if (__this_00 != (TMPro_FastAction_A__o *)0x0) {
			TMPro_FastAction<object>__Remove(__this_00,(System_Action_A__o *)__this_01,(MethodInfo_1222420 *)Method_TMPro_FastAction<Object>_Remove__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4AB320 Offset: 0x4AA720 VA: 0x1804AB320
	private void Start()
	{
		// Ghidra: void VertexJitter__Start(VertexJitter_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344230f == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344230f = '\x01';
		}
		if (DAT_183442311 == '\0') {
			FUN_1802b54c0(&VertexJitter_<_AnimateVertexColors>d__11_TypeInfo);
			DAT_183442311 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(VertexJitter_<_AnimateVertexColors>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	// RVA: 0x4AB110 Offset: 0x4AA510 VA: 0x1804AB110
	private void ON_TEXT_CHANGED(Object obj)
	{
		// Ghidra: void VertexJitter__ON_TEXT_CHANGED(VertexJitter_o *this, UnityEngine_Object_o *obj, MethodInfo *method)
		TMPro_TMP_Text_o *y;
		bool bVar1;

		if (DAT_183442310 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442310 = '\x01';
		}
		y = this->m_TextComponent;
		bVar1 = UnityEngine_Object__op_Equality(obj,(UnityEngine_Object_o *)y);
		if (bVar1) {
			this->hasTextChanged = true;
		}
		return;
	}

	[IteratorStateMachine(typeof(VertexJitter.<_AnimateVertexColors>d__11))]
	// RVA: 0x4AB3C0 Offset: 0x4AA7C0 VA: 0x1804AB3C0
	private IEnumerator<float> _AnimateVertexColors()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * VertexJitter___AnimateVertexColors(VertexJitter_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442311 == '\0') {
			FUN_1802b54c0(&VertexJitter_<_AnimateVertexColors>d__11_TypeInfo);
			DAT_183442311 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(VertexJitter_<_AnimateVertexColors>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4AB430 Offset: 0x4AA830 VA: 0x1804AB430
	public void .ctor()
	{
		// Ghidra: void VertexJitter___ctor(VertexJitter_o *this, MethodInfo *method)
		this->AngleMultiplier = 1.0;
		this->SpeedMultiplier = 1.0;
		this->CurveScale = 1.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
private struct VertexJitter.VertexAnim // TypeDefIndex: 189
{
	// Fields
	public float angleRange; // 0x0
	public float angle; // 0x4
	public float speed; // 0x8
}

// Namespace: 
[CompilerGenerated]
private sealed class VertexJitter.<_AnimateVertexColors>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 190
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public VertexJitter <>4__this; // 0x18
	private TMP_TextInfo <textInfo>5__2; // 0x20
	private int <loopCount>5__3; // 0x28
	private VertexJitter.VertexAnim[] <vertexAnim>5__4; // 0x30
	private TMP_MeshInfo[] <cachedMeshInfo>5__5; // 0x38

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4A1D60 Offset: 0x4A1160 VA: 0x1804A1D60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool VertexJitter_<_AnimateVertexColors>d__11__MoveNext(VertexJitter___AnimateVertexColors_d__11_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		uint uVar4;
		VertexJitter_o *pVVar5;
		TMPro_TMP_CharacterInfo_array *pTVar6;
		UnityEngine_Vector3_array *pUVar7;
		UnityEngine_Vector3_array *pUVar8;
		UnityEngine_Vector3_StaticFields *pUVar9;
		UnityEngine_Mesh_o *__this_00;
		TMPro_TMP_Text_o *pTVar10;
		code *pcVar11;
		float fVar12;
		undefined8 uVar13;
		float fVar14;
		undefined uVar15;
		TMPro_TMP_TextInfo_o *pTVar16;
		VertexJitter_VertexAnim_array *pVVar17;
		TMPro_TMP_MeshInfo_array *pTVar18;
		UnityEngine_Quaternion_o *pUVar19;
		UnityEngine_Matrix4x4_o *pUVar20;
		UnityEngine_Vector3_o *pUVar21;
		uint uVar22;
		ulonglong uVar23;
		ulonglong uVar24;
		ulonglong uVar25;
		ulonglong uVar26;
		float fVar27;
		float fVar28;
		float fVar29;
		float fVar30;
		float fVar31;
		undefined8 uVar32;
		float fVar33;
		float fVar34;
		float fVar35;
		float fVar36;
		float fVar37;
		longlong lStackX_20;
		UnityEngine_Quaternion_o UStack_3c8;
		longlong lStack_3b8;
		UnityEngine_Vector3_o UStack_3a8;
		UnityEngine_Vector3_o UStack_398;
		UnityEngine_Vector3_o UStack_388;
		UnityEngine_Vector3_o UStack_378;
		UnityEngine_Vector3_o UStack_368;
		UnityEngine_Vector3_o UStack_358;
		UnityEngine_Vector3_o UStack_348;
		undefined auStack_338 [16];
		undefined auStack_328 [16];
		undefined auStack_318 [16];
		undefined auStack_308 [16];
		undefined8 uStack_2f8;
		UnityEngine_Vector3_o UStack_2e8;
		UnityEngine_Vector3_o UStack_2d8;
		UnityEngine_Vector3_o UStack_2c8;
		UnityEngine_Vector3_o UStack_2b8;
		UnityEngine_Quaternion_o UStack_2a8;
		UnityEngine_Matrix4x4_o UStack_298;
		undefined auStack_258 [368];
		char cStack_e8;

		if (DAT_183442312 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&VertexJitter_VertexAnim___TypeInfo);
			DAT_183442312 = '\x01';
		}
		pVVar5 = this->__4__this;
		auStack_338 = ZEXT816(0);
		iVar2 = this->__1__state;
		uVar23 = 0;
		auStack_328 = auStack_338;
		auStack_318 = auStack_338;
		auStack_308 = auStack_338;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((pVVar5 == (VertexJitter_o *)0x0) || (pTVar10 = pVVar5->m_TextComponent, pTVar10 == (TMPro_TMP_Text_o *)0x0)) goto LAB_1804a29c3;
			pTVar10->ForceMeshUpdate(0,0) /*virtual slot 106*/;
			pTVar10 = pVVar5->m_TextComponent;
			if (pTVar10 == (TMPro_TMP_Text_o *)0x0) goto LAB_1804a29c3;
			pTVar16 = TMPro_TMP_Text__get_textInfo(pTVar10);
			this->_textInfo_5__2 = pTVar16;
			thunk_FUN_180331db0(&this->_textInfo_5__2,pTVar16);
			this->_loopCount_5__3 = 0;
			pVVar5->hasTextChanged = true;
			pVVar17 = (VertexJitter_VertexAnim_array *)FUN_1802b4870(VertexJitter_VertexAnim___TypeInfo,0x400);
			this->_vertexAnim_5__4 = pVVar17;
			thunk_FUN_180331db0(&this->_vertexAnim_5__4);
			uVar24 = uVar23;
			uVar25 = uVar23;
			do {
				pVVar17 = this->_vertexAnim_5__4;
				if (pVVar17 == (VertexJitter_VertexAnim_array *)0x0) goto LAB_1804a29c3;
				fVar31 = UnityEngine_Random__Range(10.0,25.0);
				uVar22 = (uint)uVar25;
				if (*(uint *)&pVVar17->max_length <= uVar22) goto LAB_1804a29bd;
				*(float *)((longlong)&pVVar17->m_Items[0].angleRange + uVar24) = fVar31;
				pVVar17 = this->_vertexAnim_5__4;
				if (pVVar17 == (VertexJitter_VertexAnim_array *)0x0) goto LAB_1804a29c3;
				fVar31 = UnityEngine_Random__Range(1.0,3.0);
				if (*(uint *)&pVVar17->max_length <= uVar22) goto LAB_1804a29bd;
				*(float *)((longlong)&pVVar17->m_Items[0].speed + uVar24) = fVar31;
				uVar25 = (ulonglong)(uVar22 + 1);
				uVar24 = uVar24 + 0xc;
			} while ((longlong)uVar24 < 0x3000);
			pTVar16 = this->_textInfo_5__2;
			if (pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) goto LAB_1804a29c3;
			pTVar18 = TMPro_TMP_TextInfo__CopyMeshInfoVertexData(pTVar16);
			this->_cachedMeshInfo_5__5 = pTVar18;
			thunk_FUN_180331db0(&this->_cachedMeshInfo_5__5);
		}
		else {
			if (iVar2 != 1) {
				if (iVar2 == 2) {
					this->__2__current = -INFINITY;
					this->__1__state = 3;
					return (bool)1;
				}
				if (iVar2 != 3) {
					return false;
				}
			}
			this->__1__state = -1;
			if (pVVar5 == (VertexJitter_o *)0x0) goto LAB_1804a29c3;
		}
		if (pVVar5->hasTextChanged != false) {
			pTVar16 = this->_textInfo_5__2;
			if (pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) goto LAB_1804a29c3;
			pTVar18 = TMPro_TMP_TextInfo__CopyMeshInfoVertexData(pTVar16);
			this->_cachedMeshInfo_5__5 = pTVar18;
			thunk_FUN_180331db0(&this->_cachedMeshInfo_5__5);
			pVVar5->hasTextChanged = false;
		}
		pTVar16 = this->_textInfo_5__2;
		if (pTVar16 != (TMPro_TMP_TextInfo_o *)0x0) {
			iVar2 = pTVar16->characterCount;
			if (iVar2 == 0) {
				fVar31 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar31;
				this->__1__state = 1;
				return true;
			}
			if (0 < iVar2) {
				lStackX_20 = 0;
				uVar24 = uVar23;
				uVar25 = uVar23;
				uVar26 = uVar23;
				lStack_3b8 = (longlong)iVar2;
				do {
					pTVar16 = this->_textInfo_5__2;
					if ((pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) || (pTVar6 = pTVar16->characterInfo, pTVar6 == (TMPro_TMP_CharacterInfo_array *)0x0)) goto LAB_1804a29c3;
					uVar22 = (uint)uVar26;
					FUN_180003f00(pTVar6,auStack_258);
					if (cStack_e8 != '\0') {
						pVVar17 = this->_vertexAnim_5__4;
						if (pVVar17 == (VertexJitter_VertexAnim_array *)0x0) goto LAB_1804a29c3;
						if (*(uint *)&pVVar17->max_length <= uVar22) goto LAB_1804a29bd;
						pTVar16 = this->_textInfo_5__2;
						uStack_2f8 = *(undefined8 *)((longlong)&pVVar17->m_Items[0].angleRange + uVar24);
						fVar31 = *(float *)((longlong)&pVVar17->m_Items[0].speed + uVar24);
						if ((pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) || (pTVar6 = pTVar16->characterInfo,pTVar6 == (TMPro_TMP_CharacterInfo_array *)0x0)) goto LAB_1804a29c3;
						if (*(uint *)&pTVar6->max_length <= uVar22) goto LAB_1804a29bd;
						pTVar18 = this->_cachedMeshInfo_5__5;
						if (pTVar18 == (TMPro_TMP_MeshInfo_array *)0x0) goto LAB_1804a29c3;
						uVar3 = *(uint *)((longlong)&pTVar6->m_Items[0].materialReferenceIndex + uVar25);
						if (*(uint *)&pTVar18->max_length <= uVar3) goto LAB_1804a29bd;
						pUVar7 = pTVar18->m_Items[(int)uVar3].vertices;
						if (pUVar7 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a29c3;
						uVar4 = *(uint *)((longlong) &(((this->_textInfo_5__2)->fields).characterInfo)->m_Items[0].vertexIndex + uVar25);
						if ((*(uint *)&pUVar7->max_length <= uVar4) || (*(uint *)&pUVar7->max_length <= uVar4 + 2)) goto LAB_1804a29bd;
						UStack_3c8.x = pUVar7->m_Items[(int)uVar4].x;
						UStack_3c8.y = pUVar7->m_Items[(int)uVar4].y;
						uVar32._0_4_ = pUVar7->m_Items[(longlong)(int)uVar4 + 2].x;
						uVar32._4_4_ = pUVar7->m_Items[(longlong)(int)uVar4 + 2].y;
						UStack_3c8.z = pUVar7->m_Items[(int)uVar4].z;
						fVar37 = ((float)uVar32 + (float)UStack_3c8._0_8_) * 0.5;
						fVar36 = ((float)((ulonglong)uVar32 >> 0x20) + SUB84(UStack_3c8._0_8_,4)) * 0.5;
						pTVar16 = this->_textInfo_5__2;
						if ((pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) || (pTVar18 = pTVar16->meshInfo, pTVar18 == (TMPro_TMP_MeshInfo_array *)0x0)) goto LAB_1804a29c3;
						if ((*(uint *)&pTVar18->max_length <= uVar3) || (pUVar8 = pTVar18->m_Items[(int)uVar3].vertices,*(uint *)&pUVar7->max_length <= uVar4)) goto LAB_1804a29bd;
						UStack_3c8.x = pUVar7->m_Items[(int)uVar4].x;
						UStack_3c8.y = pUVar7->m_Items[(int)uVar4].y;
						fVar27 = pUVar7->m_Items[(int)uVar4].z;
						if (pUVar8 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a29c3;
						if (*(uint *)&pUVar8->max_length <= uVar4) goto LAB_1804a29bd;
						uVar32 = CONCAT44(SUB84(UStack_3c8._0_8_,4) - fVar36,(float)UStack_3c8._0_8_ - fVar37);
						pUVar8->m_Items[(int)uVar4].x = (float)(int)uVar32;
						pUVar8->m_Items[(int)uVar4].y = (float)(int)((ulonglong)uVar32 >> 0x20);
						pUVar8->m_Items[(int)uVar4].z = fVar27 - 0.0;
						if (*(uint *)&pUVar7->max_length <= uVar4 + 1) goto LAB_1804a29bd;
						UStack_3c8.x = pUVar7->m_Items[(longlong)(int)uVar4 + 1].x;
						UStack_3c8.y = pUVar7->m_Items[(longlong)(int)uVar4 + 1].y;
						fVar27 = pUVar7->m_Items[(longlong)(int)uVar4 + 1].z;
						if (*(uint *)&pUVar8->max_length <= uVar4 + 1) goto LAB_1804a29bd;
						uVar32 = CONCAT44(SUB84(UStack_3c8._0_8_,4) - fVar36,(float)UStack_3c8._0_8_ - fVar37);
						pUVar8->m_Items[(longlong)(int)uVar4 + 1].x = (float)(int)uVar32;
						pUVar8->m_Items[(longlong)(int)uVar4 + 1].y = (float)(int)((ulonglong)uVar32 >> 0x20);
						pUVar8->m_Items[(longlong)(int)uVar4 + 1].z = fVar27 - 0.0;
						if (*(uint *)&pUVar7->max_length <= uVar4 + 2) goto LAB_1804a29bd;
						UStack_3c8.x = pUVar7->m_Items[(longlong)(int)uVar4 + 2].x;
						UStack_3c8.y = pUVar7->m_Items[(longlong)(int)uVar4 + 2].y;
						fVar27 = pUVar7->m_Items[(longlong)(int)uVar4 + 2].z;
						if (*(uint *)&pUVar8->max_length <= uVar4 + 2) goto LAB_1804a29bd;
						uVar32 = CONCAT44(SUB84(UStack_3c8._0_8_,4) - fVar36,(float)UStack_3c8._0_8_ - fVar37);
						pUVar8->m_Items[(longlong)(int)uVar4 + 2].x = (float)(int)uVar32;
						pUVar8->m_Items[(longlong)(int)uVar4 + 2].y = (float)(int)((ulonglong)uVar32 >> 0x20);
						pUVar8->m_Items[(longlong)(int)uVar4 + 2].z = fVar27 - 0.0;
						if (*(uint *)&pUVar7->max_length <= uVar4 + 3) goto LAB_1804a29bd;
						UStack_3c8.x = pUVar7->m_Items[(longlong)(int)uVar4 + 3].x;
						UStack_3c8.y = pUVar7->m_Items[(longlong)(int)uVar4 + 3].y;
						fVar27 = pUVar7->m_Items[(longlong)(int)uVar4 + 3].z;
						if (*(uint *)&pUVar8->max_length <= uVar4 + 3) goto LAB_1804a29bd;
						uVar32 = CONCAT44(SUB84(UStack_3c8._0_8_,4) - fVar36,(float)UStack_3c8._0_8_ - fVar37);
						pUVar8->m_Items[(longlong)(int)uVar4 + 3].x = (float)(int)uVar32;
						pUVar8->m_Items[(longlong)(int)uVar4 + 3].y = (float)(int)((ulonglong)uVar32 >> 0x20);
						pUVar8->m_Items[(longlong)(int)uVar4 + 3].z = fVar27 - 0.0;
						fVar35 = ((float)this->_loopCount_5__3 / 25.0) * fVar31;
						fVar27 = (float)FUN_18034bf80(fVar35 * 0.5);
						fVar35 = fVar35 - (fVar27 + fVar27);
						if (fVar35 < 0.0) {
							fVar35 = 0.0;
						}
						else if (2.0 < fVar35) {
							fVar35 = 2.0;
						}
						fVar27 = 1.0 - (float)((uint)(fVar35 - 1.0) & 0x7fffffff);
						if (fVar27 < 0.0) {
							fVar27 = 0.0;
						}
						else if (1.0 < fVar27) {
							fVar27 = 1.0;
						}
						fVar33 = fVar27 * -2.0 * fVar27 * fVar27 + fVar27 * 3.0 * fVar27;
						fVar14 = (float)uStack_2f8;
						fVar28 = (float)((uint)(float)uStack_2f8 ^ 0x80000000);
						fVar34 = fVar33 * (float)uStack_2f8;
						fVar29 = UnityEngine_Random__Range(-0.25,0.25);
						fVar30 = UnityEngine_Random__Range(-0.25,0.25);
						fVar27 = pVVar5->CurveScale;
						fVar35 = UnityEngine_Random__Range(-5.0,5.0);
						UStack_3a8.z = fVar35 * pVVar5->AngleMultiplier * 0.01745329;
						UStack_3a8.x = 0.0;
						UStack_3a8.y = 0.0;
						pUVar19 = UnityEngine_Quaternion__Internal_FromEulerRad(&UStack_2a8,&UStack_3a8);
						uVar13._0_4_ = pUVar19->x;
						uVar13._4_4_ = pUVar19->y;
						fVar35 = pUVar19->z;
						fVar12 = pUVar19->w;
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
						UStack_398.x = (pUVar9->oneVector).x;
						UStack_398.y = (pUVar9->oneVector).y;
						UStack_398.z = (pUVar9->oneVector).z;
						UStack_388.y = fVar30 * fVar27;
						UStack_388.x = fVar29 * fVar27;
						UStack_3c8._0_8_ = uVar13;
						UStack_3c8.z = fVar35;
						UStack_3c8.w = fVar12;
						UStack_388.z = fVar27 * 0.0;
						pUVar20 = UnityEngine_Matrix4x4__TRS(&UStack_298,&UStack_388,&UStack_3c8,&UStack_398);
						auStack_338._0_4_ = pUVar20->m00;
						auStack_338._4_4_ = pUVar20->m10;
						auStack_338._8_4_ = pUVar20->m20;
						auStack_338._12_4_ = pUVar20->m30;
						auStack_328._0_4_ = pUVar20->m01;
						auStack_328._4_4_ = pUVar20->m11;
						auStack_328._8_4_ = pUVar20->m21;
						auStack_328._12_4_ = pUVar20->m31;
						auStack_318._0_4_ = pUVar20->m02;
						auStack_318._4_4_ = pUVar20->m12;
						auStack_318._8_4_ = pUVar20->m22;
						auStack_318._12_4_ = pUVar20->m32;
						auStack_308._0_4_ = pUVar20->m03;
						auStack_308._4_4_ = pUVar20->m13;
						auStack_308._8_4_ = pUVar20->m23;
						auStack_308._12_4_ = pUVar20->m33;
						if (*(uint *)&pUVar8->max_length <= uVar4) goto LAB_1804a29bd;
						UStack_378.x = pUVar8->m_Items[(int)uVar4].x;
						UStack_378.y = pUVar8->m_Items[(int)uVar4].y;
						UStack_378.z = pUVar8->m_Items[(int)uVar4].z;
						pUVar21 = UnityEngine_Matrix4x4__MultiplyPoint3x4(&UStack_2e8,(UnityEngine_Matrix4x4_o *)auStack_338,&UStack_378);
						if (*(uint *)&pUVar8->max_length <= uVar4) goto LAB_1804a29bd;
						fVar27 = pUVar21->y;
						pUVar8->m_Items[(int)uVar4].x = pUVar21->x;
						pUVar8->m_Items[(int)uVar4].y = fVar27;
						pUVar8->m_Items[(int)uVar4].z = pUVar21->z;
						if (*(uint *)&pUVar8->max_length <= uVar4 + 1) goto LAB_1804a29bd;
						UStack_368.x = pUVar8->m_Items[(longlong)(int)uVar4 + 1].x;
						UStack_368.y = pUVar8->m_Items[(longlong)(int)uVar4 + 1].y;
						UStack_368.z = pUVar8->m_Items[(longlong)(int)uVar4 + 1].z;
						pUVar21 = UnityEngine_Matrix4x4__MultiplyPoint3x4(&UStack_2d8,(UnityEngine_Matrix4x4_o *)auStack_338,&UStack_368);
						if (*(uint *)&pUVar8->max_length <= uVar4 + 1) goto LAB_1804a29bd;
						fVar27 = pUVar21->y;
						pUVar8->m_Items[(longlong)(int)uVar4 + 1].x = pUVar21->x;
						pUVar8->m_Items[(longlong)(int)uVar4 + 1].y = fVar27;
						pUVar8->m_Items[(longlong)(int)uVar4 + 1].z = pUVar21->z;
						if (*(uint *)&pUVar8->max_length <= uVar4 + 2) goto LAB_1804a29bd;
						UStack_358.x = pUVar8->m_Items[(longlong)(int)uVar4 + 2].x;
						UStack_358.y = pUVar8->m_Items[(longlong)(int)uVar4 + 2].y;
						UStack_358.z = pUVar8->m_Items[(longlong)(int)uVar4 + 2].z;
						pUVar21 = UnityEngine_Matrix4x4__MultiplyPoint3x4(&UStack_2c8,(UnityEngine_Matrix4x4_o *)auStack_338,&UStack_358);
						if (*(uint *)&pUVar8->max_length <= uVar4 + 2) goto LAB_1804a29bd;
						fVar27 = pUVar21->y;
						pUVar8->m_Items[(longlong)(int)uVar4 + 2].x = pUVar21->x;
						pUVar8->m_Items[(longlong)(int)uVar4 + 2].y = fVar27;
						pUVar8->m_Items[(longlong)(int)uVar4 + 2].z = pUVar21->z;
						if (*(uint *)&pUVar8->max_length <= uVar4 + 3) goto LAB_1804a29bd;
						UStack_348.x = pUVar8->m_Items[(longlong)(int)uVar4 + 3].x;
						UStack_348.y = pUVar8->m_Items[(longlong)(int)uVar4 + 3].y;
						UStack_348.z = pUVar8->m_Items[(longlong)(int)uVar4 + 3].z;
						pUVar21 = UnityEngine_Matrix4x4__MultiplyPoint3x4(&UStack_2b8,(UnityEngine_Matrix4x4_o *)auStack_338,&UStack_348);
						if (*(uint *)&pUVar8->max_length <= uVar4 + 3) goto LAB_1804a29bd;
						fVar27 = pUVar21->y;
						pUVar8->m_Items[(longlong)(int)uVar4 + 3].x = pUVar21->x;
						pUVar8->m_Items[(longlong)(int)uVar4 + 3].y = fVar27;
						pUVar8->m_Items[(longlong)(int)uVar4 + 3].z = pUVar21->z;
						if (*(uint *)&pUVar8->max_length <= uVar4) goto LAB_1804a29bd;
						UStack_3c8.x = pUVar8->m_Items[(int)uVar4].x;
						UStack_3c8.y = pUVar8->m_Items[(int)uVar4].y;
						fVar27 = pUVar8->m_Items[(int)uVar4].z;
						uVar32 = CONCAT44(fVar36 + SUB84(UStack_3c8._0_8_,4),fVar37 + (float)UStack_3c8._0_8_);
						pUVar8->m_Items[(int)uVar4].x = (float)(int)uVar32;
						pUVar8->m_Items[(int)uVar4].y = (float)(int)((ulonglong)uVar32 >> 0x20);
						pUVar8->m_Items[(int)uVar4].z = fVar27 + 0.0;
						if (*(uint *)&pUVar8->max_length <= uVar4 + 1) goto LAB_1804a29bd;
						UStack_3c8.x = pUVar8->m_Items[(longlong)(int)uVar4 + 1].x;
						UStack_3c8.y = pUVar8->m_Items[(longlong)(int)uVar4 + 1].y;
						fVar27 = pUVar8->m_Items[(longlong)(int)uVar4 + 1].z;
						uVar32 = CONCAT44(fVar36 + SUB84(UStack_3c8._0_8_,4),fVar37 + (float)UStack_3c8._0_8_);
						pUVar8->m_Items[(longlong)(int)uVar4 + 1].x = (float)(int)uVar32;
						pUVar8->m_Items[(longlong)(int)uVar4 + 1].y = (float)(int)((ulonglong)uVar32 >> 0x20);
						pUVar8->m_Items[(longlong)(int)uVar4 + 1].z = fVar27 + 0.0;
						if (*(uint *)&pUVar8->max_length <= uVar4 + 2) goto LAB_1804a29bd;
						UStack_3c8.x = pUVar8->m_Items[(longlong)(int)uVar4 + 2].x;
						UStack_3c8.y = pUVar8->m_Items[(longlong)(int)uVar4 + 2].y;
						fVar27 = pUVar8->m_Items[(longlong)(int)uVar4 + 2].z;
						uVar32 = CONCAT44(fVar36 + SUB84(UStack_3c8._0_8_,4),fVar37 + (float)UStack_3c8._0_8_);
						pUVar8->m_Items[(longlong)(int)uVar4 + 2].x = (float)(int)uVar32;
						pUVar8->m_Items[(longlong)(int)uVar4 + 2].y = (float)(int)((ulonglong)uVar32 >> 0x20);
						pUVar8->m_Items[(longlong)(int)uVar4 + 2].z = fVar27 + 0.0;
						if (*(uint *)&pUVar8->max_length <= uVar4 + 3) goto LAB_1804a29bd;
						UStack_3c8.x = pUVar8->m_Items[(longlong)(int)uVar4 + 3].x;
						UStack_3c8.y = pUVar8->m_Items[(longlong)(int)uVar4 + 3].y;
						fVar27 = pUVar8->m_Items[(longlong)(int)uVar4 + 3].z;
						uVar32 = CONCAT44(fVar36 + SUB84(UStack_3c8._0_8_,4),fVar37 + (float)UStack_3c8._0_8_);
						pUVar8->m_Items[(longlong)(int)uVar4 + 3].x = (float)(int)uVar32;
						pUVar8->m_Items[(longlong)(int)uVar4 + 3].y = (float)(int)((ulonglong)uVar32 >> 0x20);
						pUVar8->m_Items[(longlong)(int)uVar4 + 3].z = fVar27 + 0.0;
						pVVar17 = this->_vertexAnim_5__4;
						if (pVVar17 == (VertexJitter_VertexAnim_array *)0x0) goto LAB_1804a29c3;
						if (*(uint *)&pVVar17->max_length <= uVar22) goto LAB_1804a29bd;
						*(ulonglong *)((longlong)&pVVar17->m_Items[0].angleRange + uVar24) = CONCAT44((1.0 - fVar33) * fVar28 + fVar34,fVar14);
						*(float *)((longlong)&pVVar17->m_Items[0].speed + uVar24) = fVar31;
					}
					uVar26 = (ulonglong)(uVar22 + 1);
					lStackX_20 = lStackX_20 + 1;
					uVar25 = uVar25 + 0x178;
					uVar24 = uVar24 + 0xc;
				} while (lStackX_20 < lStack_3b8);
			}
			pTVar16 = this->_textInfo_5__2;
			uVar24 = uVar23;
			if (pTVar16 != (TMPro_TMP_TextInfo_o *)0x0) {
				while (pTVar18 = pTVar16->meshInfo, pTVar18 != (TMPro_TMP_MeshInfo_array *)0x0) {
					uVar22 = (uint)uVar24;
					if (*(int *)&pTVar18->max_length <= (int)uVar22) {
						piVar1 = &this->_loopCount_5__3;
						*piVar1 = *piVar1 + 1;
						this->__2__current = -INFINITY;
						this->__1__state = 2;
						return (bool)1;
					}
					pTVar16 = this->_textInfo_5__2;
					if ((pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) || (pTVar18 = pTVar16->meshInfo, pTVar18 == (TMPro_TMP_MeshInfo_array *)0x0)) break;
					if (*(uint *)&pTVar18->max_length <= uVar22) {
	LAB_1804a29bd:
						FUN_1802b5700();
						pcVar11 = (code *)swi(3);
						uVar15 = (*pcVar11)();
						return (bool)uVar15;
					}
					__this_00 = *(UnityEngine_Mesh_o **)((longlong)&pTVar18->m_Items[0].mesh + uVar23);
					if (__this_00 == (UnityEngine_Mesh_o *)0x0) break;
					UnityEngine_Mesh__set_vertices(__this_00,*(UnityEngine_Vector3_array **)((longlong) &(((this->_textInfo_5__2)->fields).meshInfo)->m_Items[0].vertices + uVar23));
					pTVar16 = this->_textInfo_5__2;
					if ((pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) || (pTVar18 = pTVar16->meshInfo, pTVar18 == (TMPro_TMP_MeshInfo_array *)0x0)) break;
					if (*(uint *)&pTVar18->max_length <= uVar22) goto LAB_1804a29bd;
					pTVar10 = pVVar5->m_TextComponent;
					if (pTVar10 == (TMPro_TMP_Text_o *)0x0) break;
					pTVar10->UpdateGeometry(*(undefined8 *)((longlong)&pTVar18->m_Items[0].mesh + uVar23),uVar24) /*virtual slot 107*/;
					pTVar16 = this->_textInfo_5__2;
					uVar23 = uVar23 + 0x50;
					uVar24 = (ulonglong)(uVar22 + 1);
					if (pTVar16 == (TMPro_TMP_TextInfo_o *)0x0) break;
				}
			}
		}
	LAB_1804a29c3:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar15 = (*pcVar11)();
		return (bool)uVar15;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x4A29D0 Offset: 0x4A1DD0 VA: 0x1804A29D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void VertexJitter_<_AnimateVertexColors>d__11__System_Collections_IEnumerator_Reset(VertexJitter___AnimateVertexColors_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_VertexJitter_<_AnimateVertexColors>d__11_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
