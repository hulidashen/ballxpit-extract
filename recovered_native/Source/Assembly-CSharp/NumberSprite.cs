// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: NumberSprite（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class NumberSprite : MonoBehaviour // TypeDefIndex: 360
{
	// Fields
	public SpriteRenderer[] SprNumbers; // 0x20
	private CoroutineHandle _curAnim; // 0x28
	public int NumChars; // 0x2C
	public Color Color; // 0x30
	public float Size; // 0x40
	public Vector3 DefaultScale; // 0x44
	public int TgtNum; // 0x50
	public float SpawnTime; // 0x54
	public Vector3 SpawnPos; // 0x58
	public const float kDefaultBaseFontSize = 12;
	public ResourceType TgtResource; // 0x64

	// Methods

	// RVA: 0x7408F0 Offset: 0x73FCF0 VA: 0x1807408F0
	public void RunCrit(Vector3 pos, DamageType dt, int num)
	{
		// Ghidra: void NumberSprite__RunCrit(NumberSprite_o *this, UnityEngine_Vector3_o *pos, int32_t dt, int32_t num, MethodInfo *method)
		IconMgr_o *pIVar1;
		UnityEngine_SpriteRenderer_array *pUVar2;
		UnityEngine_SpriteRenderer_o *__this_00;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar4;
		MEC_CoroutineHandle_o MVar5;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		uint uVar6;
		longlong lVar7;
		float fVar8;
		UnityEngine_Color_o aUStack_38 [3];

		if (DAT_1834435d0 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435d0 = '\x01';
		}
		fVar8 = ((float)num - 0.0) / 200.0;
		if (fVar8 < 0.0) {
			fVar8 = 0.0;
		}
		else if (1.0 < fVar8) {
			fVar8 = 1.0;
		}
		pIVar1 = IconMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (IconMgr_o *)0x0) {
			NumberSprite__SetNumber(this,num,(UnityEngine_Sprite_o *)0x0,pIVar1->SprExclamation);
			uVar6 = 0;
			this->Color.r = 1.0;
			this->Color.g = 0.9215686;
			this->Color.b = 0.01568628;
			this->Color.a = 1.0;
			if (0 < this->NumChars) {
				lVar7 = 0x20;
				do {
					pUVar2 = this->SprNumbers;
					if (pUVar2 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_180740b2f;
					if (*(uint *)&pUVar2->max_length <= uVar6) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					__this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar2->m_Items + lVar7 + -0x20);
					if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_180740b2f;
					aUStack_38[0].r = 1.0;
					aUStack_38[0].g = 0.9215686;
					aUStack_38[0].b = 0.01568628;
					aUStack_38[0].a = 1.0;
					UnityEngine_SpriteRenderer__set_color(__this_00,aUStack_38);
					uVar6 = uVar6 + 1;
					lVar7 = lVar7 + 8;
				} while ((int)uVar6 < this->NumChars);
			}
			pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar3->CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
				fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8);
				NumberSprite__SetSize(this,(fVar8 * 5.0 + 3.0) * 1.25);
				if (DAT_1834435d5 == '\0') {
					FUN_1802b54c0(&NumberSprite_<_Run>d__16_TypeInfo);
					DAT_1834435d5 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_Run>d__16_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[2].monitor = this;
				thunk_FUN_180331db0(&msg[2].monitor);
				fVar8 = pos->z;
				*(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
				*(float *)((longlong)&msg[2].klass + 4) = fVar8;
				*(undefined *)&msg[1].monitor = 1;
				*(undefined4 *)&msg[3].klass = 0x3f400000;
				gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
				MVar5 = MEC_Timing__RunCoroutine(coroutine);
				this->_curAnim._id = (int32_t)MVar5._id;
				return;
			}
		}
	LAB_180740b2f:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x740D70 Offset: 0x740170 VA: 0x180740D70
	public void Run(Vector3 pos, DamageType dt, int num)
	{
		// Ghidra: void NumberSprite__Run(NumberSprite_o *this, UnityEngine_Vector3_o *pos, int32_t dt, int32_t num, MethodInfo *method)
		ColorMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Color_o *pUVar2;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834435d1 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			DAT_1834435d1 = '\x01';
		}
		__this_00 = ColorMgr_TypeInfo->static_fields->I;
		if (__this_00 != (ColorMgr_o *)0x0) {
			pUVar2 = ColorMgr__GetColor(&UStack_18,__this_00,dt);
			UStack_28.x = pos->x;
			UStack_28.y = pos->y;
			UStack_18.r = pUVar2->r;
			UStack_18.g = pUVar2->g;
			UStack_18.b = pUVar2->b;
			UStack_18.a = pUVar2->a;
			UStack_28.z = pos->z;
			NumberSprite__Run(this,&UStack_28,&UStack_18,num);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x740FE0 Offset: 0x7403E0 VA: 0x180740FE0
	public void Run(Vector3 pos, Color c, int num)
	{
		// Ghidra: void NumberSprite__Run(NumberSprite_o *this, UnityEngine_Vector3_o *pos, UnityEngine_Color_o *c, int32_t num, MethodInfo *method)
		UnityEngine_SpriteRenderer_array *pUVar1;
		UnityEngine_SpriteRenderer_o *__this_00;
		AnimCurveMgr_o *pAVar2;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		MEC_CoroutineHandle_o MVar7;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		uint uVar8;
		longlong lVar9;
		float fVar10;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_1834435d2 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435d2 = '\x01';
		}
		fVar10 = ((float)num - 0.0) / 200.0;
		if (fVar10 < 0.0) {
			fVar10 = 0.0;
		}
		else if (1.0 < fVar10) {
			fVar10 = 1.0;
		}
		NumberSprite__SetNumber(this,num,(UnityEngine_Sprite_o *)0x0,(UnityEngine_Sprite_o *)0x0);
		fVar4 = c->g;
		fVar5 = c->b;
		fVar6 = c->a;
		uVar8 = 0;
		this->Color.r = c->r;
		this->Color.g = fVar4;
		this->Color.b = fVar5;
		this->Color.a = fVar6;
		if (0 < this->NumChars) {
			lVar9 = 0x20;
			do {
				pUVar1 = this->SprNumbers;
				if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807411e9;
				if (*(uint *)&pUVar1->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				__this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar1->m_Items + lVar9 + -0x20);
				if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807411e9;
				aUStack_28[0].r = c->r;
				aUStack_28[0].g = c->g;
				aUStack_28[0].b = c->b;
				aUStack_28[0].a = c->a;
				UnityEngine_SpriteRenderer__set_color(__this_00,aUStack_28);
				uVar8 = uVar8 + 1;
				lVar9 = lVar9 + 8;
			} while ((int)uVar8 < this->NumChars);
		}
		pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
		if ((pAVar2 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar2->CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
			fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar10);
			NumberSprite__SetSize(this,fVar10 * 5.0 + 3.0);
			if (DAT_1834435d5 == '\0') {
				FUN_1802b54c0(&NumberSprite_<_Run>d__16_TypeInfo);
				DAT_1834435d5 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_Run>d__16_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[2].monitor = this;
			thunk_FUN_180331db0(&msg[2].monitor);
			fVar10 = pos->z;
			*(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
			*(float *)((longlong)&msg[2].klass + 4) = fVar10;
			*(undefined *)&msg[1].monitor = 1;
			*(undefined4 *)&msg[3].klass = 0x3f400000;
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
			MVar7 = MEC_Timing__RunCoroutine(coroutine);
			this->_curAnim._id = (int32_t)MVar7._id;
			return;
		}
	LAB_1807411e9:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x740E30 Offset: 0x740230 VA: 0x180740E30
	public void Run(Vector3 pos, Color c, int num, float size, Sprite startSprite, Sprite endSprite)
	{
		// Ghidra: void NumberSprite__Run(NumberSprite_o *this, UnityEngine_Vector3_o *pos, UnityEngine_Color_o *c, int32_t num, float size, UnityEngine_Sprite_o *startSprite, UnityEngine_Sprite_o *endSprite, MethodInfo *method)
		float fVar1;
		UnityEngine_SpriteRenderer_array *pUVar2;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar3;
		float fVar4;
		float fVar5;
		MEC_CoroutineHandle_o MVar6;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		uint uVar7;
		longlong lVar8;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834435d3 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435d3 = '\x01';
		}
		NumberSprite__SetNumber(this,num,startSprite,endSprite);
		fVar1 = c->g;
		fVar4 = c->b;
		fVar5 = c->a;
		uVar7 = 0;
		this->Color.r = c->r;
		this->Color.g = fVar1;
		this->Color.b = fVar4;
		this->Color.a = fVar5;
		if (0 < this->NumChars) {
			lVar8 = 0x20;
			do {
				pUVar2 = this->SprNumbers;
				if (pUVar2 == (UnityEngine_SpriteRenderer_array *)0x0) {
	LAB_180740fc5:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if (*(uint *)&pUVar2->max_length <= uVar7) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				__this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar2->m_Items + lVar8 + -0x20);
				if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_180740fc5;
				UStack_18.r = c->r;
				UStack_18.g = c->g;
				UStack_18.b = c->b;
				UStack_18.a = c->a;
				UnityEngine_SpriteRenderer__set_color(__this_00,&UStack_18);
				uVar7 = uVar7 + 1;
				lVar8 = lVar8 + 8;
			} while ((int)uVar7 < this->NumChars);
		}
		NumberSprite__SetSize(this,size);
		if (DAT_1834435d5 == '\0') {
			FUN_1802b54c0(&NumberSprite_<_Run>d__16_TypeInfo);
			DAT_1834435d5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_Run>d__16_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor);
		fVar1 = pos->z;
		*(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
		*(float *)((longlong)&msg[2].klass + 4) = fVar1;
		*(undefined *)&msg[1].monitor = 1;
		*(undefined4 *)&msg[3].klass = 0x3f400000;
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar6 = MEC_Timing__RunCoroutine(coroutine);
		this->_curAnim._id = (int32_t)MVar6._id;
		return;
	}

	// RVA: 0x741200 Offset: 0x740600 VA: 0x180741200
	public void Run(Vector3 pos, ResourceType rt, int num, bool sendToUI)
	{
		// Ghidra: void NumberSprite__Run(NumberSprite_o *this, UnityEngine_Vector3_o *pos, int32_t rt, int32_t num, bool sendToUI, MethodInfo *method)
		undefined8 uVar1;
		IconMgr_o *pIVar2;
		UnityEngine_Sprite_array *pUVar3;
		ColorMgr_o *__this_00;
		UnityEngine_SpriteRenderer_array *pUVar4;
		UnityEngine_SpriteRenderer_o *__this_01;
		BaseCamMgr_o *pBVar5;
		TimeMgr_o *pTVar6;
		CamMgr_o *pCVar7;
		UnityEngine_Camera_o *__this_02;
		BaseMgr_o *__this_03;
		code *pcVar8;
		undefined8 uVar9;
		float fVar10;
		MEC_CoroutineHandle_o MVar11;
		UnityEngine_Color_o *pUVar12;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Vector3_o *pUVar14;
		uint uVar15;
		longlong lVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Color_o aUStack_48 [4];

		if (DAT_1834435d4 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435d4 = '\x01';
		}
		pIVar2 = IconMgr_TypeInfo->static_fields->I;
		if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar3 = pIVar2->ResourceIcons, pUVar3 != (UnityEngine_Sprite_array *)0x0)) {
			if (*(uint *)&pUVar3->max_length <= (uint)rt) {
	LAB_180741630:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			NumberSprite__SetNumber(this,num,(UnityEngine_Sprite_o *)0x0,pUVar3->m_Items[rt]);
			__this_00 = ColorMgr_TypeInfo->static_fields->I;
			if (__this_00 != (ColorMgr_o *)0x0) {
				pUVar12 = ColorMgr__GetColor(aUStack_48,__this_00,rt);
				uVar15 = 0;
				fVar17 = pUVar12->r;
				fVar18 = pUVar12->g;
				fVar19 = pUVar12->b;
				fVar10 = pUVar12->a;
				this->Color.r = fVar17;
				this->Color.g = fVar18;
				this->Color.b = fVar19;
				this->Color.a = fVar10;
				if (0 < this->NumChars) {
					lVar16 = 0x20;
					do {
						pUVar4 = this->SprNumbers;
						if (pUVar4 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_18074162a;
						if (*(uint *)&pUVar4->max_length <= uVar15) goto LAB_180741630;
						__this_01 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar4->m_Items + lVar16 + -0x20);
						if (__this_01 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_18074162a;
						aUStack_48[0].r = fVar17;
						aUStack_48[0].g = fVar18;
						aUStack_48[0].b = fVar19;
						aUStack_48[0].a = fVar10;
						UnityEngine_SpriteRenderer__set_color(__this_01,aUStack_48);
						uVar15 = uVar15 + 1;
						lVar16 = lVar16 + 8;
					} while ((int)uVar15 < this->NumChars);
				}
				pUVar4 = this->SprNumbers;
				if (pUVar4 != (UnityEngine_SpriteRenderer_array *)0x0) {
					if (*(int *)&pUVar4->max_length == 0) goto LAB_180741630;
					if (pUVar4->m_Items[0] != (UnityEngine_SpriteRenderer_o *)0x0) {
						aUStack_48[0].r = 1.0;
						aUStack_48[0].g = 1.0;
						aUStack_48[0].b = 1.0;
						aUStack_48[0].a = 1.0;
						UnityEngine_SpriteRenderer__set_color(pUVar4->m_Items[0],aUStack_48);
						this->TgtResource = rt;
						if (!sendToUI) {
							NumberSprite__SetSize(this,4.0);
							if (DAT_1834435d5 == '\0') {
								FUN_1802b54c0(&NumberSprite_<_Run>d__16_TypeInfo);
								DAT_1834435d5 = '\x01';
							}
							msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_Run>d__16_TypeInfo);
							Mathk__Log__ICF1633(msg);
							*(undefined4 *)&msg[1].klass = 0;
							msg[2].monitor = this;
							thunk_FUN_180331db0(&msg[2].monitor);
							fVar17 = pos->z;
							*(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
							*(float *)((longlong)&msg[2].klass + 4) = fVar17;
							*(undefined *)&msg[1].monitor = 0;
							*(undefined4 *)&msg[3].klass = 0x3f400000;
							gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
							coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
							MVar11 = MEC_Timing__RunCoroutine(coroutine);
							this->_curAnim._id = (int32_t)MVar11._id;
							return;
						}
						pBVar5 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar5 != (BaseCamMgr_o *)0x0) {
							fVar17 = pBVar5->MaxZoomDist;
							fVar18 = pBVar5->MinZoomDist;
							if ((fVar18 == fVar17) || (fVar17 = (pBVar5->ZoomDist - fVar18) / (fVar17 - fVar18), fVar17 < 0.0)) {
								fVar17 = 0.0;
							}
							else if (1.0 < fVar17) {
								fVar17 = 1.0;
							}
							NumberSprite__SetSize(this,(fVar17 * 0.5 + 0.5) * 12.0);
							pTVar6 = TimeMgr_TypeInfo->static_fields->I;
							if (pTVar6 != (TimeMgr_o *)0x0) {
								this->SpawnTime = pTVar6->_gameTime;
								pCVar7 = CamMgr_TypeInfo->static_fields->I;
								if (((pCVar7 != (CamMgr_o *)0x0) && (__this_02 = pCVar7->Cam, __this_02 != (UnityEngine_Camera_o *)0x0)) && (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),pUVar13 != (UnityEngine_Transform_o *)0x0)) {
									pUVar14 = UnityEngine_Transform__get_forward(&UStack_58,pUVar13);
									uVar9._0_4_ = pos->x;
									uVar9._4_4_ = pos->y;
									uVar1._0_4_ = pUVar14->x;
									uVar1._4_4_ = pUVar14->y;
									fVar19 = pos->z - pUVar14->z;
									fVar18 = (float)uVar9 - (float)uVar1;
									fVar17 = pos->y - (float)((ulonglong)uVar1 >> 0x20);
									pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
									if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
										UStack_58.y = fVar17;
										UStack_58.x = fVar18;
										UStack_58.z = fVar19;
										UnityEngine_Transform__set_position(pUVar13,&UStack_58);
										uVar9 = CONCAT44(fVar17,fVar18);
										this->SpawnPos.x = (float)(int)uVar9;
										this->SpawnPos.y = (float)(int)((ulonglong)uVar9 >> 0x20);
										this->SpawnPos.z = fVar19;
										__this_03 = BaseMgr_TypeInfo->static_fields->I;
										if (__this_03 != (BaseMgr_o *)0x0) {
											BaseMgr__RegisterResourceNum(__this_03,this);
											return;
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_18074162a:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	[IteratorStateMachine(typeof(NumberSprite.<_Run>d__16))]
	// RVA: 0x742830 Offset: 0x741C30 VA: 0x180742830
	private IEnumerator<float> _Run(Vector3 pos, bool randomizePos, float fadeOutLen = 0.75)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * NumberSprite___Run(NumberSprite_o *this, UnityEngine_Vector3_o *pos, bool randomizePos, float fadeOutLen, MethodInfo *method)
		float fVar1;
		Il2CppObject *msg;

		if (DAT_1834435d5 == '\0') {
			FUN_1802b54c0(&NumberSprite_<_Run>d__16_TypeInfo);
			DAT_1834435d5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_Run>d__16_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		fVar1 = pos->z;
		*(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
		*(float *)&msg[3].klass = fadeOutLen;
		*(bool *)&msg[1].monitor = randomizePos;
		*(float *)((longlong)&msg[2].klass + 4) = fVar1;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x740B40 Offset: 0x73FF40 VA: 0x180740B40
	public void RunHarvestClock(Vector3 pos, float num)
	{
		// Ghidra: void NumberSprite__RunHarvestClock(NumberSprite_o *this, UnityEngine_Vector3_o *pos, float num, MethodInfo *method)
		float fVar1;
		IconMgr_o *pIVar2;
		UnityEngine_SpriteRenderer_array *pUVar3;
		UnityEngine_SpriteRenderer_o *__this_00;
		BaseCamMgr_o *pBVar4;
		code *pcVar5;
		MEC_CoroutineHandle_o MVar6;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		uint uVar7;
		longlong lVar8;
		float fVar9;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_1834435d6 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435d6 = '\x01';
		}
		pIVar2 = IconMgr_TypeInfo->static_fields->I;
		if (pIVar2 != (IconMgr_o *)0x0) {
			NumberSprite__SetFloat(this,num,pIVar2->SprPlus);
			uVar7 = 0;
			this->Color.r = 1.0;
			this->Color.g = 1.0;
			this->Color.b = 1.0;
			this->Color.a = 1.0;
			if (0 < this->NumChars) {
				lVar8 = 0x20;
				do {
					pUVar3 = this->SprNumbers;
					if (pUVar3 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_180740d5c;
					if (*(uint *)&pUVar3->max_length <= uVar7) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					__this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar3->m_Items + lVar8 + -0x20);
					if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_180740d5c;
					aUStack_28[0].r = 1.0;
					aUStack_28[0].g = 1.0;
					aUStack_28[0].b = 1.0;
					aUStack_28[0].a = 1.0;
					UnityEngine_SpriteRenderer__set_color(__this_00,aUStack_28);
					uVar7 = uVar7 + 1;
					lVar8 = lVar8 + 8;
				} while ((int)uVar7 < this->NumChars);
			}
			pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
			if (pBVar4 != (BaseCamMgr_o *)0x0) {
				fVar9 = pBVar4->MaxZoomDist;
				fVar1 = pBVar4->MinZoomDist;
				if ((fVar1 == fVar9) || (fVar9 = (pBVar4->ZoomDist - fVar1) / (fVar9 - fVar1), fVar9 < 0.0)) {
					fVar9 = 0.0;
				}
				else if (1.0 < fVar9) {
					fVar9 = 1.0;
				}
				NumberSprite__SetSize(this,(fVar9 * 0.5 + 0.5) * 12.0);
				if (DAT_1834435d7 == '\0') {
					FUN_1802b54c0(&NumberSprite_<_RunHarvestClock>d__18_TypeInfo);
					DAT_1834435d7 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_RunHarvestClock>d__18_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[2].monitor = this;
				thunk_FUN_180331db0(&msg[2].monitor);
				fVar9 = pos->z;
				msg[1].monitor = *(void **)&pos->fields;
				*(float *)&msg[2].klass = fVar9;
				gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
				MVar6 = MEC_Timing__RunCoroutine(coroutine);
				this->_curAnim._id = (int32_t)MVar6._id;
				return;
			}
		}
	LAB_180740d5c:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	[IteratorStateMachine(typeof(NumberSprite.<_RunHarvestClock>d__18))]
	// RVA: 0x7427A0 Offset: 0x741BA0 VA: 0x1807427A0
	public IEnumerator<float> _RunHarvestClock(Vector3 pos)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * NumberSprite___RunHarvestClock(NumberSprite_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		float fVar1;
		Il2CppObject *msg;

		if (DAT_1834435d7 == '\0') {
			FUN_1802b54c0(&NumberSprite_<_RunHarvestClock>d__18_TypeInfo);
			DAT_1834435d7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(NumberSprite_<_RunHarvestClock>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		fVar1 = pos->z;
		msg[1].monitor = *(void **)&pos->fields;
		*(float *)&msg[2].klass = fVar1;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7420E0 Offset: 0x7414E0 VA: 0x1807420E0
	public void SetNumber(int num, Sprite startSprite, Sprite endSprite)
	{
		// Ghidra: void NumberSprite__SetNumber(NumberSprite_o *this, int32_t num, UnityEngine_Sprite_o *startSprite, UnityEngine_Sprite_o *endSprite, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		UnityEngine_Component_o *pUVar3;
		UnityEngine_SpriteRenderer_o *pUVar4;
		IconMgr_o *pIVar5;
		System_Single_array *pSVar6;
		UnityEngine_Sprite_array *pUVar7;
		code *pcVar8;
		bool bVar9;
		bool bVar10;
		uint uVar11;
		UnityEngine_SpriteRenderer_array *pUVar12;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Rect_o *pUVar14;
		UnityEngine_Vector3_o *pUVar15;
		uint uVar16;
		uint uVar17;
		longlong lVar18;
		longlong lVar19;
		uint uVar20;
		float fVar21;
		float fVar22;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Rect_o UStack_a8;
		UnityEngine_Rect_o aUStack_98 [5];

		if (DAT_1834435d8 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834435d8 = '\x01';
		}
		this->TgtNum = num;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)startSprite,(UnityEngine_Object_o *)0x0);
		bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)endSprite,(UnityEngine_Object_o *)0x0);
		if (bVar9 && bVar10) {
			if (999 < num) {
				num = 999;
			}
		}
		else if (9999 < num) {
			num = 9999;
		}
		uVar11 = Mathk__GetNumDigits(num);
		this->NumChars = uVar11;
		if (bVar9) {
			this->NumChars = uVar11 + 1;
		}
		if (bVar10) {
			piVar1 = &this->NumChars;
			*piVar1 = *piVar1 + 1;
		}
		pUVar12 = this->SprNumbers;
		uVar20 = 0;
		fVar22 = 0.0;
		uVar16 = 0;
		if (pUVar12 != (UnityEngine_SpriteRenderer_array *)0x0) {
			lVar18 = 0x20;
			lVar19 = 0x20;
			do {
				if (*(int *)&pUVar12->max_length <= (int)uVar16) {
					if (this->NumChars < 1) {
						return;
					}
					goto LAB_1807425d0;
				}
				pUVar12 = this->SprNumbers;
				if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
				if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
				pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
				if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (__this_00 = UnityEngine_Component__get_gameObject(pUVar3),__this_00 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(__this_00,(int)uVar16 < this->NumChars);
				uVar17 = uVar16;
				if ((bVar10) && (uVar17 = uVar16 - 1, (int)(uVar16 - 1) < 0)) {
					pUVar12 = this->SprNumbers;
					if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
					if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
					pUVar4 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
					if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) break;
					UnityEngine_SpriteRenderer__set_sprite(pUVar4,endSprite);
					pUVar12 = this->SprNumbers;
					if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
					if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
					pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
					if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform(pUVar3),pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
					UStack_d8.z = 0.0;
					UStack_d8._0_8_ = ZEXT48((uint)fVar22);
					UnityEngine_Transform__set_localPosition(pUVar13,&UStack_d8);
					if (endSprite == (UnityEngine_Sprite_o *)0x0) break;
					pUVar14 = UnityEngine_Sprite__get_rect(&UStack_a8,endSprite);
					fVar2 = pUVar14->m_Width;
					fVar21 = UnityEngine_Sprite__get_pixelsPerUnit(endSprite);
					fVar22 = fVar22 - (fVar2 / fVar21) * 0.5;
				}
				else if ((int)uVar17 < (int)uVar11) {
					uVar17 = num % 10;
					pIVar5 = IconMgr_TypeInfo->static_fields->I;
					if ((pIVar5 == (IconMgr_o *)0x0) || (pSVar6 = pIVar5->DamageNumberWidth, pSVar6 == (System_Single_array *)0x0)) break;
					if (*(uint *)&pSVar6->max_length <= uVar17) goto LAB_1807426c2;
					pUVar12 = this->SprNumbers;
					fVar22 = fVar22 - pSVar6->m_Items[(int)uVar17] * 0.5;
					if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
					if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
					pUVar7 = (IconMgr_TypeInfo->static_fields->I->fields).SprDamageNumbers;
					if (pUVar7 == (UnityEngine_Sprite_array *)0x0) break;
					if (*(uint *)&pUVar7->max_length <= uVar17) goto LAB_1807426c2;
					pUVar4 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
					if (pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) break;
					UnityEngine_SpriteRenderer__set_sprite(pUVar4,pUVar7->m_Items[(int)uVar17]);
					pUVar12 = this->SprNumbers;
					if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
					if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
					pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
					if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform(pUVar3),pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
					UStack_b8.z = 0.0;
					UStack_b8._0_8_ = ZEXT48((uint)fVar22);
					UnityEngine_Transform__set_localPosition(pUVar13,&UStack_b8);
					pIVar5 = IconMgr_TypeInfo->static_fields->I;
					if ((pIVar5 == (IconMgr_o *)0x0) || (pSVar6 = pIVar5->DamageNumberWidth, pSVar6 == (System_Single_array *)0x0)) break;
					if (*(uint *)&pSVar6->max_length <= uVar17) goto LAB_1807426c2;
					fVar22 = fVar22 - pSVar6->m_Items[(int)uVar17] * 0.5;
					num = num / 10;
				}
				else if ((bVar9) && (uVar17 == uVar11)) {
					pUVar12 = this->SprNumbers;
					if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
					if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
					pUVar4 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
					if ((pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0) || (UnityEngine_SpriteRenderer__set_sprite(pUVar4,startSprite),startSprite == (UnityEngine_Sprite_o *)0x0)) break;
					pUVar14 = UnityEngine_Sprite__get_rect(aUStack_98,startSprite);
					fVar2 = pUVar14->m_Width;
					fVar21 = UnityEngine_Sprite__get_pixelsPerUnit(startSprite);
					pUVar12 = this->SprNumbers;
					fVar22 = fVar22 - (fVar2 / fVar21) * 0.5;
					if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) break;
					if (*(uint *)&pUVar12->max_length <= uVar16) goto LAB_1807426c2;
					pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar19 + -0x20);
					if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform(pUVar3),pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
					UStack_c8.z = 0.0;
					UStack_c8._0_8_ = ZEXT48((uint)fVar22);
					UnityEngine_Transform__set_localPosition(pUVar13,&UStack_c8);
				}
				pUVar12 = this->SprNumbers;
				uVar16 = uVar16 + 1;
				lVar19 = lVar19 + 8;
			} while (pUVar12 != (UnityEngine_SpriteRenderer_array *)0x0);
		}
	LAB_1807426c8:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	LAB_1807425d0:
		pUVar12 = this->SprNumbers;
		if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807426c8;
		if (*(uint *)&pUVar12->max_length <= uVar20) {
	LAB_1807426c2:
			FUN_1802b5700();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar18 + -0x20);
		if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform(pUVar3),pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_1807426c8;
		pUVar15 = UnityEngine_Transform__get_localPosition(&UStack_c8,pUVar13);
		fVar2 = pUVar15->x;
		pUVar12 = this->SprNumbers;
		if (pUVar12 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807426c8;
		if (*(uint *)&pUVar12->max_length <= uVar20) goto LAB_1807426c2;
		pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar12->m_Items + lVar18 + -0x20);
		if (pUVar3 == (UnityEngine_Component_o *)0x0) goto LAB_1807426c8;
		pUVar13 = UnityEngine_Component__get_transform(pUVar3);
		if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1807426c8;
		UStack_b8.z = 0.0;
		UStack_b8._0_8_ = ZEXT48((uint)(fVar2 - fVar22 * 0.5));
		UnityEngine_Transform__set_localPosition(pUVar13,&UStack_b8);
		uVar20 = uVar20 + 1;
		lVar18 = lVar18 + 8;
		if (this->NumChars <= (int)uVar20) {
			return;
		}
		goto LAB_1807425d0;
	}

	// RVA: 0x741760 Offset: 0x740B60 VA: 0x180741760
	public void SetFloat(float num, Sprite startSprite)
	{
		// Ghidra: void NumberSprite__SetFloat(NumberSprite_o *this, float num, UnityEngine_Sprite_o *startSprite, MethodInfo *method)
		UnityEngine_SpriteRenderer_array *pUVar1;
		IconMgr_o *pIVar2;
		System_Single_array *pSVar3;
		UnityEngine_Sprite_array *pUVar4;
		UnityEngine_Sprite_o *pUVar5;
		code *pcVar6;
		bool bVar7;
		UnityEngine_GameObject_o *pUVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Rect_o *pUVar10;
		uint uVar11;
		longlong lVar12;
		uint uVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		double dVar17;
		undefined4 in_XMM1_Db;
		float fVar18;
		UnityEngine_Rect_o aUStack_78 [7];

		if (DAT_1834435d9 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834435d9 = '\x01';
		}
		if (10.0 <= num) {
			num = 9.99;
			in_XMM1_Db = 0;
		}
		lVar12 = 0;
		fVar18 = 0.0;
		bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)startSprite,(UnityEngine_Object_o *)0x0);
		if (bVar7) {
			pUVar1 = this->SprNumbers;
			if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807420ce;
			if (*(int *)&pUVar1->max_length == 0) goto LAB_1807420d4;
			if (pUVar1->m_Items[0] == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807420ce;
			pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1->m_Items[0]);
			if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1807420ce;
			UnityEngine_GameObject__SetActive(pUVar8,true);
			pUVar1 = this->SprNumbers;
			if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807420ce;
			if (*(int *)&pUVar1->max_length == 0) goto LAB_1807420d4;
			if (pUVar1->m_Items[0] == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807420ce;
			UnityEngine_SpriteRenderer__set_sprite(pUVar1->m_Items[0],startSprite);
			pUVar1 = this->SprNumbers;
			if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_1807420ce;
			if (*(int *)&pUVar1->max_length == 0) goto LAB_1807420d4;
			if (pUVar1->m_Items[0] == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807420ce;
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar1->m_Items[0]);
			if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_1807420ce;
			aUStack_78[0].m_Width = 0.0;
			aUStack_78[0]._0_8_ = 0;
			UnityEngine_Transform__set_localPosition(pUVar9,(UnityEngine_Vector3_o *)aUStack_78);
			if (startSprite == (UnityEngine_Sprite_o *)0x0) goto LAB_1807420ce;
			pUVar10 = UnityEngine_Sprite__get_rect(aUStack_78,startSprite);
			fVar18 = pUVar10->m_Width;
			fVar14 = UnityEngine_Sprite__get_pixelsPerUnit(startSprite);
			lVar12 = 1;
			fVar18 = (fVar18 / fVar14) * 0.5 + 0.0;
		}
		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar17 = (double)FUN_18034a680((double)num);
		uVar11 = (uint)dVar17;
		this->TgtNum = uVar11;
		pIVar2 = IconMgr_TypeInfo->static_fields->I;
		if ((pIVar2 != (IconMgr_o *)0x0) && (pSVar3 = pIVar2->DamageNumberWidth, pSVar3 != (System_Single_array *)0x0)) {
			if (*(uint *)&pSVar3->max_length <= uVar11) {
	LAB_1807420d4:
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			pUVar1 = this->SprNumbers;
			fVar18 = fVar18 + pSVar3->m_Items[(int)uVar11] * 0.5;
			if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
				uVar11 = (uint)lVar12;
				if (*(uint *)&pUVar1->max_length <= uVar11) goto LAB_1807420d4;
				if (pUVar1->m_Items[lVar12] != (UnityEngine_SpriteRenderer_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1->m_Items[lVar12]);
					if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar8,true);
						pUVar1 = this->SprNumbers;
						if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
							if (*(uint *)&pUVar1->max_length <= uVar11) goto LAB_1807420d4;
							pIVar2 = IconMgr_TypeInfo->static_fields->I;
							if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar4 = pIVar2->SprDamageNumbers,pUVar4 != (UnityEngine_Sprite_array *)0x0)) {
								uVar13 = this->TgtNum;
								if (*(uint *)&pUVar4->max_length <= uVar13) goto LAB_1807420d4;
								if (pUVar1->m_Items[lVar12] != (UnityEngine_SpriteRenderer_o *)0x0) {
									UnityEngine_SpriteRenderer__set_sprite(pUVar1->m_Items[lVar12],pUVar4->m_Items[(int)uVar13]);
									pUVar1 = this->SprNumbers;
									if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
										if (*(uint *)&pUVar1->max_length <= uVar11) goto LAB_1807420d4;
										if (pUVar1->m_Items[lVar12] != (UnityEngine_SpriteRenderer_o *)0x0) {
											pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar1->m_Items[lVar12]);
											if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
												aUStack_78[0].m_Width = 0.0;
												aUStack_78[0]._0_8_ = ZEXT48((uint)fVar18);
												UnityEngine_Transform__set_localPosition(pUVar9,(UnityEngine_Vector3_o *)aUStack_78);
												pIVar2 = IconMgr_TypeInfo->static_fields->I;
												if ((pIVar2 != (IconMgr_o *)0x0) && (pSVar3 = pIVar2->DamageNumberWidth,pSVar3 != (System_Single_array *)0x0)) {
													uVar13 = this->TgtNum;
													if (*(uint *)&pSVar3->max_length <= uVar13) goto LAB_1807420d4;
													fVar14 = pSVar3->m_Items[(int)uVar13];
													pUVar1 = this->SprNumbers;
													if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
														if (*(uint *)&pUVar1->max_length <= uVar11 + 1) goto LAB_1807420d4;
														if (pUVar1->m_Items[lVar12 + 1] != (UnityEngine_SpriteRenderer_o *)0x0) {
															UnityEngine_SpriteRenderer__set_sprite(pUVar1->m_Items[lVar12 + 1],(IconMgr_TypeInfo->static_fields->I->fields).SprDot);
															pIVar2 = IconMgr_TypeInfo->static_fields->I;
															if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar5 = pIVar2->SprDot,pUVar5 != (UnityEngine_Sprite_o *)0x0)) {
																pUVar10 = UnityEngine_Sprite__get_rect(aUStack_78,pUVar5);
																fVar16 = pUVar10->m_Width;
																pIVar2 = IconMgr_TypeInfo->static_fields->I;
																if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar5 = pIVar2->SprDot,pUVar5 != (UnityEngine_Sprite_o *)0x0)) {
																	fVar15 = UnityEngine_Sprite__get_pixelsPerUnit(pUVar5);
																	pUVar1 = this->SprNumbers;
																	fVar18 = (fVar16 / fVar15) * 0.5 + fVar14 * 0.5 + fVar18;
																	if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
																		if (*(uint *)&pUVar1->max_length <= uVar11 + 1) goto LAB_1807420d4;
																		if (pUVar1->m_Items[lVar12 + 1] != (UnityEngine_SpriteRenderer_o *)0x0) {
																			pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1->m_Items[lVar12 + 1]);
																			if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
																				UnityEngine_GameObject__SetActive(pUVar8,true);
																				pUVar1 = this->SprNumbers;
																				if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
																					if (*(uint *)&pUVar1->max_length <= uVar11 + 1) goto LAB_1807420d4;
																					if (pUVar1->m_Items[lVar12 + 1] != (UnityEngine_SpriteRenderer_o *)0x0) {
																						pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar1->m_Items[lVar12 + 1]);
																						if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
																							aUStack_78[0].m_Width = 0.0;
																							aUStack_78[0]._0_8_ = ZEXT48((uint)fVar18);
																							UnityEngine_Transform__set_localPosition(pUVar9,(UnityEngine_Vector3_o *)aUStack_78);
																							pIVar2 = IconMgr_TypeInfo->static_fields->I;
																							if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar5 = pIVar2->SprDot,pUVar5 != (UnityEngine_Sprite_o *)0x0)) {
																								pUVar10 = UnityEngine_Sprite__get_rect(aUStack_78,pUVar5);
																								fVar14 = pUVar10->m_Width;
																								pIVar2 = IconMgr_TypeInfo->static_fields->I;
																								if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar5 = pIVar2->SprDot,pUVar5 != (UnityEngine_Sprite_o *)0x0)) {
																									fVar16 = UnityEngine_Sprite__get_pixelsPerUnit(pUVar5);
																									fVar15 = (float)FUN_18034c010(CONCAT44(in_XMM1_Db,num * 10.0),0x41200000);
																									if (DAT_183441c97 == '\0') {
																										FUN_1802b54c0(&System_Math_TypeInfo);
																										DAT_183441c97 = '\x01';
																									}
																									dVar17 = (double)FUN_18034a680((double)fVar15);
																									uVar13 = (uint)dVar17;
																									pIVar2 = IconMgr_TypeInfo->static_fields->I;
																									if ((pIVar2 != (IconMgr_o *)0x0) && (pSVar3 = pIVar2->DamageNumberWidth,pSVar3 != (System_Single_array *)0x0)) {
																										if (*(uint *)&pSVar3->max_length <= uVar13) goto LAB_1807420d4;
																										pUVar1 = this->SprNumbers;
																										fVar18 = fVar18 + (fVar14 / fVar16) * 0.5 + pSVar3->m_Items[(int)uVar13] * 0.5;
																										if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
																											if (*(uint *)&pUVar1->max_length <= uVar11 + 2) goto LAB_1807420d4;
																											if (pUVar1->m_Items[lVar12 + 2] != (UnityEngine_SpriteRenderer_o *)0x0) {
																												pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1->m_Items[lVar12 + 2]);
																												if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
																													UnityEngine_GameObject__SetActive(pUVar8,true);
																													pUVar1 = this->SprNumbers;
																													if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
																											if (*(uint *)&pUVar1->max_length <= uVar11 + 2) goto LAB_1807420d4;
																											pIVar2 = IconMgr_TypeInfo->static_fields->I;
																											if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar4 = pIVar2->SprDamageNumbers,pUVar4 != (UnityEngine_Sprite_array *)0x0)) {
																												if (*(uint *)&pUVar4->max_length <= uVar13) goto LAB_1807420d4;
																												if (pUVar1->m_Items[lVar12 + 2] != (UnityEngine_SpriteRenderer_o *)0x0) {
																													UnityEngine_SpriteRenderer__set_sprite(pUVar1->m_Items[lVar12 + 2],pUVar4->m_Items[(int)uVar13]);
																													pUVar1 = this->SprNumbers;
																													if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
																											if (*(uint *)&pUVar1->max_length <= uVar11 + 2) goto LAB_1807420d4;
																											if (pUVar1->m_Items[lVar12 + 2] != (UnityEngine_SpriteRenderer_o *)0x0) {
																												pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar1->m_Items[lVar12 + 2]);
																												if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
																													aUStack_78[0].m_Width = 0.0;
																													aUStack_78[0]._0_8_ = ZEXT48((uint)fVar18);
																													UnityEngine_Transform__set_localPosition(pUVar9,(UnityEngine_Vector3_o *)aUStack_78);
																													pIVar2 = IconMgr_TypeInfo->static_fields->I;
																													if ((pIVar2 != (IconMgr_o *)0x0) && (pSVar3 = pIVar2->DamageNumberWidth,pSVar3 != (System_Single_array *)0x0)) {
																														if (*(uint *)&pSVar3->max_length <= uVar13) goto LAB_1807420d4;
																														fVar14 = pSVar3->m_Items[(int)uVar13];
																														if (DAT_183441c97 == '\0') {
																															FUN_1802b54c0(&System_Math_TypeInfo);
																															DAT_183441c97 = '\x01';
																														}
																														dVar17 = (double)FUN_18034a680((double)(num * 100.0));
																										uVar13 = (int)dVar17 % 10;
																										pIVar2 = IconMgr_TypeInfo->static_fields->I;
																										if ((pIVar2 != (IconMgr_o *)0x0) && (pSVar3 = pIVar2->DamageNumberWidth,pSVar3 != (System_Single_array *)0x0)) {
																											if (*(uint *)&pSVar3->max_length <= uVar13) goto LAB_1807420d4;
																											fVar16 = pSVar3->m_Items[(int)uVar13];
																											pUVar1 = this->SprNumbers;
																											if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
																												if (*(uint *)&pUVar1->max_length <= uVar11 + 3) goto LAB_1807420d4;
																												if (pUVar1->m_Items[lVar12 + 3] != (UnityEngine_SpriteRenderer_o *)0x0) {
																													pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1->m_Items[lVar12 + 3]);
																										if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar8,true);
																											pUVar1 = this->SprNumbers;
																											if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
																												if (*(uint *)&pUVar1->max_length <= uVar11 + 3) goto LAB_1807420d4;
																												pIVar2 = IconMgr_TypeInfo->static_fields->I;
																												if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar4 = pIVar2->SprDamageNumbers, pUVar4 != (UnityEngine_Sprite_array *)0x0)) {
																													if (*(uint *)&pUVar4->max_length <= uVar13) goto LAB_1807420d4;
																													if (pUVar1->m_Items[lVar12 + 3] != (UnityEngine_SpriteRenderer_o *)0x0) {
																														UnityEngine_SpriteRenderer__set_sprite(pUVar1->m_Items[lVar12 + 3],pUVar4->m_Items[(int)uVar13]);
																														pUVar1 = this->SprNumbers;
																														if (pUVar1 != (UnityEngine_SpriteRenderer_array *)0x0) {
																											if (*(uint *)&pUVar1->max_length <= uVar11 + 3) goto LAB_1807420d4;
																											if (pUVar1->m_Items[lVar12 + 3] != (UnityEngine_SpriteRenderer_o *)0x0) {
																												pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar1->m_Items[lVar12 + 3]);
																												if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
																													aUStack_78[0]._0_8_ = ZEXT48((uint)(fVar16 * 0.5 + fVar18 + fVar14 * 0.5));
																													aUStack_78[0].m_Width = 0.0;
																													UnityEngine_Transform__set_localPosition(pUVar9,(UnityEngine_Vector3_o *)aUStack_78);
																													pIVar2 = IconMgr_TypeInfo->static_fields->I;
																													if ((pIVar2 != (IconMgr_o *)0x0) && (pSVar3 = pIVar2->DamageNumberWidth,pSVar3 != (System_Single_array *)0x0)) {
																														if (uVar13 < *(uint *)&pSVar3->max_length) {
																															this->NumChars = uVar11 + 4;
																															return;
																														}
																														goto LAB_1807420d4;
																													}
																												}
																											}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																									}
																								}
																							}
																						}
																					}
																				}
																			}
																		}
																	}
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1807420ce:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x7426D0 Offset: 0x741AD0 VA: 0x1807426D0
	public void SetSize(float size)
	{
		// Ghidra: void NumberSprite__SetSize(NumberSprite_o *this, float size, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		code *pcVar3;
		undefined8 uVar4;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o aUStack_28 [2];

		this->Size = size;
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		aUStack_28[0].x = (pUVar2->oneVector).x;
		aUStack_28[0].y = (pUVar2->oneVector).y;
		fVar1 = (pUVar2->oneVector).z;
		uVar4 = CONCAT44((SUB84(aUStack_28[0]._0_8_,4) * size) / 24.0,((float)aUStack_28[0]._0_8_ * size) / 24.0);
		this->DefaultScale.x = (float)(int)uVar4;
		this->DefaultScale.y = (float)(int)((ulonglong)uVar4 >> 0x20);
		this->DefaultScale.z = (fVar1 * size) / 24.0;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].z = this->DefaultScale.z;
			aUStack_28[0].x = this->DefaultScale.x;
			aUStack_28[0].y = this->DefaultScale.y;
			UnityEngine_Transform__set_localScale(__this_00,aUStack_28);
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x7416D0 Offset: 0x740AD0 VA: 0x1807416D0
	public void SetColor(Color c)
	{
		// Ghidra: void NumberSprite__SetColor(NumberSprite_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		UnityEngine_SpriteRenderer_array *pUVar1;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		uint uVar6;
		longlong lVar7;
		UnityEngine_Color_o UStack_18;

		fVar3 = c->g;
		fVar4 = c->b;
		fVar5 = c->a;
		uVar6 = 0;
		this->Color.r = c->r;
		this->Color.g = fVar3;
		this->Color.b = fVar4;
		this->Color.a = fVar5;
		if (0 < this->NumChars) {
			lVar7 = 0x20;
			do {
				pUVar1 = this->SprNumbers;
				if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) {
	LAB_18074174d:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (*(uint *)&pUVar1->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar1->m_Items + lVar7 + -0x20);
				if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_18074174d;
				UStack_18.r = c->r;
				UStack_18.g = c->g;
				UStack_18.b = c->b;
				UStack_18.a = c->a;
				UnityEngine_SpriteRenderer__set_color(__this_00,&UStack_18);
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 8;
			} while ((int)uVar6 < this->NumChars);
		}
		return;
	}

	// RVA: 0x741640 Offset: 0x740A40 VA: 0x180741640
	public void SetAlpha(float a)
	{
		// Ghidra: void NumberSprite__SetAlpha(NumberSprite_o *this, float a, MethodInfo *method)
		UnityEngine_SpriteRenderer_array *pUVar1;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		uint uVar6;
		longlong lVar7;
		UnityEngine_Color_o aUStack_28 [2];

		uVar6 = 0;
		fVar3 = this->Color.r;
		fVar4 = this->Color.g;
		fVar5 = this->Color.b;
		this->Color.r = fVar3;
		this->Color.g = fVar4;
		this->Color.b = fVar5;
		this->Color.a = a;
		if (0 < this->NumChars) {
			lVar7 = 0x20;
			do {
				pUVar1 = this->SprNumbers;
				if (pUVar1 == (UnityEngine_SpriteRenderer_array *)0x0) {
	LAB_1807416c1:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (*(uint *)&pUVar1->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar1->m_Items + lVar7 + -0x20);
				if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1807416c1;
				aUStack_28[0].r = fVar3;
				aUStack_28[0].g = fVar4;
				aUStack_28[0].b = fVar5;
				aUStack_28[0].a = a;
				UnityEngine_SpriteRenderer__set_color(__this_00,aUStack_28);
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 8;
			} while ((int)uVar6 < this->NumChars);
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

// Namespace: 
[CompilerGenerated]
private sealed class NumberSprite.<_Run>d__16 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 358
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public bool randomizePos; // 0x18
	public Vector3 pos; // 0x1C
	public NumberSprite <>4__this; // 0x28
	public float fadeOutLen; // 0x30
	private float <startTime>5__2; // 0x34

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

	// RVA: 0x74E230 Offset: 0x74D630 VA: 0x18074E230 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool NumberSprite_<_Run>d__16__MoveNext(NumberSprite___Run_d__16_o *this, MethodInfo *method)
		UnityEngine_Color_o *pUVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		NumberSprite_o *num;
		CamMgr_o *pCVar5;
		UnityEngine_Camera_o *__this_00;
		TimeMgr_o *pTVar6;
		AnimCurveMgr_o *pAVar7;
		UnityEngine_AnimationCurve_o *pUVar8;
		UnityEngine_Vector3_StaticFields *pUVar9;
		UnityEngine_SpriteRenderer_array *pUVar10;
		UnityEngine_SpriteRenderer_o *__this_01;
		FXMgr_o *__this_02;
		code *pcVar11;
		undefined8 uVar12;
		undefined8 uVar13;
		bool bVar14;
		undefined uVar15;
		UnityEngine_Vector3_o *pUVar16;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Quaternion_o *pUVar17;
		UnityEngine_Transform_o *pUVar18;
		uint uVar19;
		longlong lVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		float fVar24;
		undefined8 uVar25;
		undefined8 uVar26;
		float fVar27;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Color_o aUStack_38 [3];

		if (DAT_1834435da == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435da = '\x01';
		}
		iVar4 = this->__1__state;
		num = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if (this->randomizePos != false) {
				fVar21 = this->pos.x;
				fVar22 = UnityEngine_Random__Range(-0.125,0.125);
				this->pos.x = fVar22 + fVar21;
				fVar21 = this->pos.y;
				fVar22 = UnityEngine_Random__Range(-0.125,0.125);
				this->pos.y = fVar22 + fVar21;
			}
			UStack_48.x = this->pos.x;
			UStack_48.y = this->pos.y;
			fVar21 = this->pos.z;
			pCVar5 = CamMgr_TypeInfo->static_fields->I;
			if ((pCVar5 == (CamMgr_o *)0x0) || (__this_00 = pCVar5->Cam, __this_00 == (UnityEngine_Camera_o *)0x0)) goto LAB_18074e829;
			pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
			pUVar16 = UnityEngine_Transform__get_forward((UnityEngine_Vector3_o *)aUStack_38,pUVar18);
			uVar2._0_4_ = pUVar16->x;
			uVar2._4_4_ = pUVar16->y;
			fVar22 = pUVar16->z;
			uVar12 = CONCAT44(UStack_48.y - SUB84(uVar2,4),UStack_48.x - (float)uVar2);
			this->pos.x = (float)(int)uVar12;
			this->pos.y = (float)(int)((ulonglong)uVar12 >> 0x20);
			this->pos.z = fVar21 - fVar22;
			UStack_48._0_8_ = uVar2;
			if (num == (NumberSprite_o *)0x0) goto LAB_18074e829;
			pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num);
			pCVar5 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar5 == (CamMgr_o *)0x0) goto LAB_18074e829;
			__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar5);
			if (__this_03 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
			pUVar17 = UnityEngine_Transform__get_localRotation((UnityEngine_Quaternion_o *)aUStack_38,__this_03);
			if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
			aUStack_38[0].r = pUVar17->x;
			aUStack_38[0].g = pUVar17->y;
			aUStack_38[0].b = pUVar17->z;
			aUStack_38[0].a = pUVar17->w;
			UnityEngine_Transform__set_localRotation(pUVar18,(UnityEngine_Quaternion_o *)aUStack_38);
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18074e829;
			this->_startTime_5__2 = pTVar6->_gameTime;
	LAB_18074e446:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18074e829;
			if (0.25 <= pTVar6->_gameTime - this->_startTime_5__2) {
				if (num == (NumberSprite_o *)0x0) goto LAB_18074e829;
				pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num);
				if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
				UStack_48.z = num->DefaultScale.z;
				UStack_48.x = num->DefaultScale.x;
				UStack_48.y = num->DefaultScale.y;
				UnityEngine_Transform__set_localScale(pUVar18,&UStack_48);
				pTVar6 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18074e829;
				this->_startTime_5__2 = pTVar6->_gameTime;
				goto LAB_18074e648;
			}
			pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar7 == (AnimCurveMgr_o *)0x0) goto LAB_18074e829;
			pUVar8 = pAVar7->CrvPopIn;
			if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18074e829;
			fVar21 = UnityEngine_AnimationCurve__Evaluate(pUVar8,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__2) * 4.0);
			if (num == (NumberSprite_o *)0x0) goto LAB_18074e829;
			pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num);
			UStack_48.x = this->pos.x;
			UStack_48.y = this->pos.y;
			fVar22 = this->pos.z;
			if (DAT_183441fc1 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441fc1 = '\x01';
			}
			pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
			uVar12._0_4_ = (pUVar9->upVector).x;
			uVar12._4_4_ = (pUVar9->upVector).y;
			uVar25._0_4_ = (float)uVar12 * 0.25 * fVar21 + UStack_48.x;
			fVar23 = (pUVar9->upVector).y * 0.25 * fVar21 + UStack_48.y;
			if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
			uVar25._4_4_ = fVar23;
			UStack_48._0_8_ = uVar25;
			UStack_48.z = (pUVar9->upVector).z * 0.25 * fVar21 + fVar22;
			UnityEngine_Transform__set_position(pUVar18,&UStack_48);
			pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num);
			uVar3._0_4_ = num->DefaultScale.x;
			uVar3._4_4_ = num->DefaultScale.y;
			uVar26._0_4_ = (float)uVar3 * fVar21;
			if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
			uVar26._4_4_ = num->DefaultScale.y * fVar21;
			UStack_48._0_8_ = uVar26;
			UStack_48.z = num->DefaultScale.z * fVar21;
			UnityEngine_Transform__set_localScale(pUVar18,&UStack_48);
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_18074e5c5:
			bVar14 = true;
		}
		else {
			if (iVar4 == 1) {
				this->__1__state = -1;
				goto LAB_18074e446;
			}
			if (iVar4 == 2) {
				this->__1__state = -1;
	LAB_18074e648:
				pTVar6 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18074e829;
				fVar21 = this->fadeOutLen;
				if (pTVar6->_gameTime - this->_startTime_5__2 < fVar21) {
					pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
					if (pAVar7 == (AnimCurveMgr_o *)0x0) {
	LAB_18074e829:
						FUN_1802b5710();
						pcVar11 = (code *)swi(3);
						uVar15 = (*pcVar11)();
						return (bool)uVar15;
					}
					pUVar8 = pAVar7->CrvEaseOut;
					if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18074e829;
					fVar21 = UnityEngine_AnimationCurve__Evaluate(pUVar8,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__2) / fVar21);
					if (num == (NumberSprite_o *)0x0) goto LAB_18074e829;
					pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num);
					UStack_48.x = this->pos.x;
					UStack_48.y = this->pos.y;
					fVar22 = this->pos.z;
					if (DAT_183441fc1 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441fc1 = '\x01';
					}
					pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
					fVar23 = fVar21 * 0.125 + 0.25;
					aUStack_38[0].r = (pUVar9->upVector).x;
					aUStack_38[0].g = (pUVar9->upVector).y;
					fVar24 = SUB84(aUStack_38[0]._0_8_,4) * fVar23 + UStack_48.y;
					fVar27 = (float)aUStack_38[0]._0_8_ * fVar23 + UStack_48.x;
					if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18074e829;
					UStack_48.y = fVar24;
					UStack_48.x = fVar27;
					UStack_48.z = (pUVar9->upVector).z * fVar23 + fVar22;
					UnityEngine_Transform__set_position(pUVar18,&UStack_48);
					fVar22 = 4.0 - fVar21 * 4.0;
					fVar21 = 1.0;
					if (fVar22 <= 1.0) {
						fVar21 = fVar22;
					}
					pUVar1 = &num->Color;
					fVar22 = num->Color.g;
					uVar13._0_4_ = pUVar1->r;
					uVar13._4_4_ = pUVar1->g;
					fVar23 = num->Color.b;
					uVar19 = 0;
					num->Color.r = pUVar1->r;
					num->Color.g = fVar22;
					num->Color.b = fVar23;
					num->Color.a = fVar21;
					if (0 < num->NumChars) {
						lVar20 = 0x20;
						do {
							pUVar10 = num->SprNumbers;
							if (pUVar10 == (UnityEngine_SpriteRenderer_array *)0x0) goto LAB_18074e829;
							if (*(uint *)&pUVar10->max_length <= uVar19) {
								FUN_1802b5700();
								pcVar11 = (code *)swi(3);
								uVar15 = (*pcVar11)();
								return (bool)uVar15;
							}
							__this_01 = *(UnityEngine_SpriteRenderer_o **)((longlong)pUVar10->m_Items + lVar20 + -0x20);
							if (__this_01 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_18074e829;
							aUStack_38[0]._0_8_ = uVar13;
							aUStack_38[0].b = fVar23;
							aUStack_38[0].a = fVar21;
							UnityEngine_SpriteRenderer__set_color(__this_01,aUStack_38);
							uVar19 = uVar19 + 1;
							lVar20 = lVar20 + 8;
						} while ((int)uVar19 < num->NumChars);
					}
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_18074e5c5;
				}
				__this_02 = FXMgr_TypeInfo->static_fields->I;
				if (__this_02 == (FXMgr_o *)0x0) goto LAB_18074e829;
				FXMgr__RemoveNumberSprite(__this_02,num);
			}
			bVar14 = false;
		}
		return bVar14;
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
	// RVA: 0x74E840 Offset: 0x74DC40 VA: 0x18074E840 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void NumberSprite_<_Run>d__16__System_Collections_IEnumerator_Reset(NumberSprite___Run_d__16_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_NumberSprite_<_Run>d__16_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class NumberSprite.<_RunHarvestClock>d__18 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 359
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Vector3 pos; // 0x18
	public NumberSprite <>4__this; // 0x28
	private float <startTime>5__2; // 0x30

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

	// RVA: 0x74C8D0 Offset: 0x74BCD0 VA: 0x18074C8D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool NumberSprite_<_RunHarvestClock>d__18__MoveNext(NumberSprite___RunHarvestClock_d__18_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		int iVar3;
		NumberSprite_o *num;
		FXMgr_o *__this_00;
		CamMgr_o *pCVar4;
		UnityEngine_Camera_o *__this_01;
		TimeMgr_o *pTVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *pUVar7;
		BaseMgr_o *__this_02;
		BaseUI_o *pBVar8;
		TMPro_TextMeshProUGUI_o *__this_03;
		code *pcVar9;
		undefined8 uVar10;
		undefined uVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_RectTransform_o *uiXfm;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar14;
		float fVar15;
		undefined8 uVar16;
		undefined8 uVar17;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_1834435db == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435db = '\x01';
		}
		iVar3 = this->__1__state;
		num = this->__4__this;
		if (iVar3 == 0) {
			UStack_58.x = this->pos.x;
			UStack_58.y = this->pos.y;
			fVar14 = this->pos.z;
			this->__1__state = -1;
			pCVar4 = CamMgr_TypeInfo->static_fields->I;
			if (((pCVar4 == (CamMgr_o *)0x0) || (__this_01 = pCVar4->Cam, __this_01 == (UnityEngine_Camera_o *)0x0)) || (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074cd07;
			pUVar12 = UnityEngine_Transform__get_forward(aUStack_48,pUVar13);
			uVar1._0_4_ = pUVar12->x;
			uVar1._4_4_ = pUVar12->y;
			fVar15 = pUVar12->z;
			uVar10 = CONCAT44(UStack_58.y - SUB84(uVar1,4),UStack_58.x - (float)uVar1);
			this->pos.x = (float)(int)uVar10;
			this->pos.y = (float)(int)((ulonglong)uVar10 >> 0x20);
			this->pos.z = fVar14 - fVar15;
			UStack_58._0_8_ = uVar1;
			if ((num == (NumberSprite_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num),pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074cd07;
			UStack_58.z = this->pos.z;
			UStack_58.x = this->pos.x;
			UStack_58.y = this->pos.y;
			UnityEngine_Transform__set_position(pUVar13,&UStack_58);
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074cd07;
			this->_startTime_5__2 = pTVar5->_gameTime;
		}
		else {
			if (iVar3 != 1) {
				if (iVar3 == 2) {
					this->__1__state = -1;
					__this_00 = FXMgr_TypeInfo->static_fields->I;
					if (__this_00 == (FXMgr_o *)0x0) goto LAB_18074cd07;
					FXMgr__RemoveNumberSprite(__this_00,num);
				}
				return false;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			if (0.25 <= pTVar5->_gameTime - this->_startTime_5__2) {
				if ((num != (NumberSprite_o *)0x0) && (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num),pUVar13 != (UnityEngine_Transform_o *)0x0)) {
					UStack_58.z = num->DefaultScale.z;
					UStack_58.x = num->DefaultScale.x;
					UStack_58.y = num->DefaultScale.y;
					UnityEngine_Transform__set_localScale(pUVar13,&UStack_58);
					__this_02 = BaseMgr_TypeInfo->static_fields->I;
					pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num);
					pBVar8 = BaseUI_TypeInfo->static_fields->I;
					if ((pBVar8 != (BaseUI_o *)0x0) && ((__this_03 = pBVar8->TxtHarvestClock,__this_03 != (TMPro_TextMeshProUGUI_o *)0x0 && (uiXfm = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)__this_03),__this_02 != (BaseMgr_o *)0x0)))) {
						routine = BaseMgr___MoveXfmToHarvestUIXfm(__this_02,pUVar13,uiXfm);
						fVar14 = MECUtl__WaitUntilDone(routine,0);
						this->__2__current = fVar14;
						this->__1__state = 2;
						return true;
					}
				}
			}
			else {
				pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar6 != (AnimCurveMgr_o *)0x0) {
					pUVar7 = pAVar6->CrvPopIn;
					if (pUVar7 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar14 = UnityEngine_AnimationCurve__Evaluate(pUVar7,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__2) * 4.0);
						pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
						if (((pAVar6 != (AnimCurveMgr_o *)0x0) && (pUVar7 = pAVar6->CrvPulse, pUVar7 != (UnityEngine_AnimationCurve_o *)0x0)) && (fVar15 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar14),num != (NumberSprite_o *)0x0)) {
							pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num);
							uVar10._0_4_ = this->pos.x;
							uVar10._4_4_ = this->pos.y;
							uVar16._0_4_ = fVar14 * 0.0 + (float)uVar10;
							if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
								uVar16._4_4_ = fVar14 * 0.25 + (float)((ulonglong)uVar10 >> 0x20);
								UStack_58._0_8_ = uVar16;
								UStack_58.z = fVar14 * -0.25 + this->pos.z;
								UnityEngine_Transform__set_position(pUVar13,&UStack_58);
								pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)num);
								uVar2._0_4_ = num->DefaultScale.x;
								uVar2._4_4_ = num->DefaultScale.y;
								fVar14 = fVar15 * 0.2 + fVar14;
								uVar17._0_4_ = fVar14 * (float)uVar2;
								if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
									uVar17._4_4_ = fVar14 * (float)((ulonglong)uVar2 >> 0x20);
									UStack_58._0_8_ = uVar17;
									UStack_58.z = fVar14 * num->DefaultScale.z;
									UnityEngine_Transform__set_localScale(pUVar13,&UStack_58);
									this->__1__state = 1;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
				}
			}
		}
	LAB_18074cd07:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar11 = (*pcVar9)();
		return (bool)uVar11;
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
	// RVA: 0x74CD10 Offset: 0x74C110 VA: 0x18074CD10 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void NumberSprite_<_RunHarvestClock>d__18__System_Collections_IEnumerator_Reset(NumberSprite___RunHarvestClock_d__18_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_NumberSprite_<_RunHarvestClock>d__18_System_Collections_IEnumerator_Reset__);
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
