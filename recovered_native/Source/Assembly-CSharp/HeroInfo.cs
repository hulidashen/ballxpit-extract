// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HeroInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "HeroInfo", menuName = "Bouncer/HeroInfo")]
public class HeroInfo : UpgradeInfo // TypeDefIndex: 885
{
	// Fields
	public HeroType Type; // 0xB8
	public List<StatusEffectType> HitEffects; // 0xC0
	public List<BallAOEType> AOETypes; // 0xC8
	public List<BallSpecialType> Specials; // 0xD0
	public DamageType DmgType; // 0xD8
	[Header("Appearance")]
	public Color BallColor; // 0xDC
	public BallRotationType RotType; // 0xEC
	public float RotSpeed; // 0xF0
	public int IconPriority; // 0xF4
	[Header("VFX")]
	public BallVFXController VFX; // 0xF8
	public bool IsVFXBorrowed; // 0x100
	public List<Color> VFXColorList; // 0x108
	public ParticleSystem.MinMaxGradient[] DefaultParticleColor; // 0x110
	public HDRColor[] DefaultTrailColor; // 0x118
	public Dictionary<string, HDRColor>[] DefaultMatColors; // 0x120
	public Dictionary<string, Texture2D>[] DefaultMatTextures; // 0x128
	public Dictionary<string, Texture2D>[] DefaultTrailTextures; // 0x130
	public Sprite[] MatTextureSprites; // 0x138
	public List<Color> MatTextureColorList; // 0x140
	[Header("SFX")]
	public EventReference[] SFXOnHit; // 0x148

	// Methods

	// RVA: 0x4C8FC0 Offset: 0x4C83C0 VA: 0x1804C8FC0 Slot: 15
	public override void GenerateSlug()
	{
		// Ghidra: void HeroInfo__GenerateSlug(HeroInfo_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_183442402 == '\0') {
			FUN_1802b54c0(&HeroType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14398/*"hupg_"*/);
			DAT_183442402 = '\x01';
		}
		SStack_28.klass = (System_Enum_c *)HeroType_TypeInfo;
		iStack_18 = this->Type;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar2 = System_Enum__ToString(&SStack_28);
		if (pSVar2 != (System_String_o *)0x0) {
			pSVar2 = System_String__Substring(pSVar2,1);
			if (pSVar2 != (System_String_o *)0x0) {
				pSVar2 = System_String__ToLower(pSVar2);
				pSVar2 = System_String__Concat("hupg_",pSVar2);
				this->super.Slug = pSVar2;
				thunk_FUN_180331db0(&this->super.Slug,pSVar2);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4C9240 Offset: 0x4C8640 VA: 0x1804C9240 Slot: 10
	public override int GetIdx()
	{
		// Ghidra: int32_t PetInfo__GetIdx__ICF8(PetInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->Type;
	}

	// RVA: 0x4C9B20 Offset: 0x4C8F20 VA: 0x1804C9B20 Slot: 12
	public override HeroInfo ToHero()
	{
		// Ghidra: System_String_o * SR__GetString__ICF90(System_String_o *name, MethodInfo *method)
		// 注意: 这段机器码被 593 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return name;
	}

	// RVA: 0x4C8C10 Offset: 0x4C8010 VA: 0x1804C8C10 Slot: 14
	public override void ApplyIcon(Image img)
	{
		// Ghidra: void HeroInfo__ApplyIcon(HeroInfo_o *this, UnityEngine_UI_Image_o *img, MethodInfo *method)
		UnityEngine_Object_o *pUVar1;
		IconMgr_o *pIVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Sprite_o *value;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (DAT_183442403 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442403 = '\x01';
		}
		pUVar1 = (UnityEngine_Object_o *)this->super.Icon;
		bVar4 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pIVar2 = IconMgr_TypeInfo->static_fields->I;
			if (pIVar2 == (IconMgr_o *)0x0) goto LAB_1804c8d37;
			value = pIVar2->SprBallPortrait;
		}
		else {
			value = this->super.Icon;
		}
		if (img != (UnityEngine_UI_Image_o *)0x0) {
			UnityEngine_UI_Image__set_sprite(img,value);
			if (DAT_183442404 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442404 = '\x01';
			}
			pUVar1 = (UnityEngine_Object_o *)this->super.Icon;
			bVar4 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				fStack_18 = this->BallColor.r;
				fStack_14 = this->BallColor.g;
				fStack_10 = this->BallColor.b;
				fStack_c = this->BallColor.a;
			}
			else {
				fStack_18 = 1.0;
				fStack_14 = 1.0;
				fStack_10 = 1.0;
				fStack_c = 1.0;
			}
			img->set_color(&fStack_18) /*virtual slot 23*/;
			return;
		}
	LAB_1804c8d37:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4C91A0 Offset: 0x4C85A0 VA: 0x1804C91A0
	public Sprite GetIcon()
	{
		// Ghidra: UnityEngine_Sprite_o * HeroInfo__GetIcon(HeroInfo_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		IconMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Sprite_o *pUVar4;

		if (DAT_183442403 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442403 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->super.Icon;
		bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			return this->super.Icon;
		}
		pIVar1 = IconMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (IconMgr_o *)0x0) {
			return pIVar1->SprBallPortrait;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
		return pUVar4;
	}

	// RVA: 0x4C9100 Offset: 0x4C8500 VA: 0x1804C9100
	public Color GetIconColor()
	{
		// Ghidra: UnityEngine_Color_o * HeroInfo__GetIconColor(UnityEngine_Color_o *__return_storage_ptr__, HeroInfo_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		float fVar1;
		float fVar2;
		float fVar3;
		bool bVar4;

		if (DAT_183442404 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442404 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->super.Icon;
		bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			__return_storage_ptr__->r = 1.0;
			__return_storage_ptr__->g = 1.0;
			__return_storage_ptr__->b = 1.0;
			__return_storage_ptr__->a = 1.0;
			return __return_storage_ptr__;
		}
		fVar1 = this->BallColor.g;
		fVar2 = this->BallColor.b;
		fVar3 = this->BallColor.a;
		__return_storage_ptr__->r = this->BallColor.r;
		__return_storage_ptr__->g = fVar1;
		__return_storage_ptr__->b = fVar2;
		__return_storage_ptr__->a = fVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x4C9080 Offset: 0x4C8480 VA: 0x1804C9080
	public Sprite GetComboIcon(HeroType comboType)
	{
		// Ghidra: UnityEngine_Sprite_o * HeroInfo__GetComboIcon(HeroInfo_o *this, int32_t comboType, MethodInfo *method)
		InfoDB_o *pIVar1;
		HeroInfo_array *pHVar2;
		code *pcVar3;
		UnityEngine_Sprite_o *pUVar4;

		if (DAT_183442405 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442405 = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pHVar2 = pIVar1->Heroes, pHVar2 != (HeroInfo_array *)0x0)) {
			if ((uint)comboType < *(uint *)&pHVar2->max_length) {
				pUVar4 = VizUtl__CombineBallSprites(this,pHVar2->m_Items[comboType]);
				return pUVar4;
			}
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			pUVar4 = (UnityEngine_Sprite_o *)(*pcVar3)();
			return pUVar4;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar4 = (UnityEngine_Sprite_o *)(*pcVar3)();
		return pUVar4;
	}

	// RVA: 0x4C9070 Offset: 0x4C8470 VA: 0x1804C9070
	public Sprite GetComboIcon(HeroInfo comboInf)
	{
		// Ghidra: UnityEngine_Sprite_o * HeroInfo__GetComboIcon(HeroInfo_o *this, HeroInfo_o *comboInf, MethodInfo *method)
		UnityEngine_Sprite_o *pUVar1;

		pUVar1 = VizUtl__CombineBallSprites(this,comboInf);
		return pUVar1;
	}

	// RVA: 0x4C9730 Offset: 0x4C8B30 VA: 0x1804C9730
	public bool HasSynergy(HeroInfo other)
	{
		// Ghidra: bool HeroInfo__HasSynergy(HeroInfo_o *this, HeroInfo_o *other, MethodInfo *method)
		System_Collections_Generic_List_UpgradeInfo__o *pSVar1;
		longlong lVar2;
		longlong *plVar3;
		code *pcVar4;
		byte bVar5;
		byte bVar6;
		char cVar7;
		undefined uVar8;
		int iVar9;
		int iVar10;
		longlong *plVar11;
		uint uVar12;
		uint uVar13;
		longlong lVar14;
		longlong lVar15;
		int iStack_48;

		if (DAT_183442406 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__);
			DAT_183442406 = '\x01';
		}
		pSVar1 = this->super.Evolutions;
		iStack_48 = 0;
		while (pSVar1 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
			if (pSVar1->_size <= iStack_48) {
				return false;
			}
			pSVar1 = this->super.Evolutions;
			if ((pSVar1 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) || (plVar11 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,iStack_48,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__),plVar11 == (longlong *)0x0)) break;
			cVar7 = (**(code **)(*plVar11 + 0x268))(plVar11,*(undefined8 *)(*plVar11 + 0x270));
			if (cVar7 != '\0') {
				uVar13 = 0;
				lVar15 = 0x20;
				while( true ) {
					if (plVar11[0x10] == 0) goto LAB_1804c9a57;
					if (*(int *)(plVar11[0x10] + 0x18) <= (int)uVar13) break;
					bVar5 = 0;
					bVar6 = 0;
					uVar12 = 0;
					lVar14 = 0x20;
					while( true ) {
						lVar2 = plVar11[0x10];
						if (lVar2 == 0) goto LAB_1804c9a57;
						if (*(uint *)(lVar2 + 0x18) <= uVar13) goto LAB_1804c9a5d;
						lVar2 = *(longlong *)(lVar15 + lVar2);
						if (lVar2 == 0) goto LAB_1804c9a57;
						if ((int)*(uint *)(lVar2 + 0x18) <= (int)uVar12) break;
						if (*(uint *)(lVar2 + 0x18) <= uVar12) {
	LAB_1804c9a5d:
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							uVar8 = (*pcVar4)();
							return (bool)uVar8;
						}
						plVar3 = *(longlong **)(lVar14 + lVar2);
						if (plVar3 == (longlong *)0x0) goto LAB_1804c9a57;
						cVar7 = (**(code **)(*plVar3 + 0x268))(plVar3,*(undefined8 *)(*plVar3 + 0x270));
						if (cVar7 == '\0') goto LAB_1804c9a02;
						lVar2 = plVar11[0x10];
						if (lVar2 == 0) goto LAB_1804c9a57;
						if (*(uint *)(lVar2 + 0x18) <= uVar13) goto LAB_1804c9a5d;
						lVar2 = *(longlong *)(lVar15 + lVar2);
						if (lVar2 == 0) goto LAB_1804c9a57;
						if (*(uint *)(lVar2 + 0x18) <= uVar12) goto LAB_1804c9a5d;
						plVar3 = *(longlong **)(lVar14 + lVar2);
						if (plVar3 == (longlong *)0x0) goto LAB_1804c9a57;
						iVar9 = (**(code **)(*plVar3 + 0x1c8))(plVar3,*(undefined8 *)(*plVar3 + 0x1d0));
						if (iVar9 == 0) {
							lVar2 = plVar11[0x10];
							if (lVar2 == 0) goto LAB_1804c9a57;
							if (*(uint *)(lVar2 + 0x18) <= uVar13) goto LAB_1804c9a5d;
							lVar2 = *(longlong *)(lVar15 + lVar2);
							if (lVar2 == 0) goto LAB_1804c9a57;
							if (*(uint *)(lVar2 + 0x18) <= uVar12) goto LAB_1804c9a5d;
							plVar3 = *(longlong **)(lVar14 + lVar2);
							if (plVar3 == (longlong *)0x0) goto LAB_1804c9a57;
							iVar9 = (**(code **)(*plVar3 + 0x1d8))(plVar3,*(undefined8 *)(*plVar3 + 0x1e0));
							iVar10 = this->GetIdx() /*virtual slot 10*/;
							bVar6 = iVar9 == iVar10 | bVar6;
							lVar2 = plVar11[0x10];
							if (lVar2 == 0) goto LAB_1804c9a57;
							if (*(uint *)(lVar2 + 0x18) <= uVar13) goto LAB_1804c9a5d;
							lVar2 = *(longlong *)(lVar15 + lVar2);
							if (lVar2 == 0) goto LAB_1804c9a57;
							if (*(uint *)(lVar2 + 0x18) <= uVar12) goto LAB_1804c9a5d;
							plVar3 = *(longlong **)(lVar2 + lVar14);
							if ((plVar3 == (longlong *)0x0) || (iVar9 = (**(code **)(*plVar3 + 0x1d8))(plVar3,*(undefined8 *)(*plVar3 + 0x1e0)),other == (HeroInfo_o *)0x0)) goto LAB_1804c9a57;
							iVar10 = other->GetIdx() /*virtual slot 10*/;
							bVar5 = iVar9 == iVar10 | bVar5;
						}
						uVar12 = uVar12 + 1;
						lVar14 = lVar14 + 8;
					}
					if ((bool)(bVar6 & bVar5)) {
						return true;
					}
	LAB_1804c9a02:
					uVar13 = uVar13 + 1;
					lVar15 = lVar15 + 8;
				}
			}
			iStack_48 = iStack_48 + 1;
			pSVar1 = this->super.Evolutions;
		}
	LAB_1804c9a57:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar8 = (*pcVar4)();
		return (bool)uVar8;
	}

	// RVA: 0x4C9250 Offset: 0x4C8650 VA: 0x1804C9250 Slot: 18
	public override LevelType GetRequiredLevel()
	{
		// Ghidra: int32_t HeroInfo__GetRequiredLevel(HeroInfo_o *this, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar1 = this->Type;
		if (iVar1 < 0x42) {
			if (iVar1 < 0x25) {
				if (iVar1 == 0x20) {
					return 4;
				}
				iVar2 = 0xc;
				if (iVar1 == 0x24) {
					iVar2 = 7;
				}
				return iVar2;
			}
			if (iVar1 == 0x27) {
				return 0;
			}
			if (iVar1 == 0x2d) {
				return 6;
			}
			iVar2 = 0xc;
			if (iVar1 == 0x41) {
				iVar2 = 2;
			}
			return iVar2;
		}
		if (0x5a < iVar1) {
			if (iVar1 == 0x60) {
				return 9;
			}
			if (iVar1 == 0x66) {
				return 10;
			}
			return (iVar1 != 0x6c) + 0xb;
		}
		if (iVar1 == 0x49) {
			return 1;
		}
		if (iVar1 == 0x50) {
			return 3;
		}
		iVar2 = 0xc;
		if (iVar1 == 0x5a) {
			iVar2 = 8;
		}
		return iVar2;
	}

	// RVA: 0x4C9A70 Offset: 0x4C8E70 VA: 0x1804C9A70 Slot: 19
	public override bool IncludeInGame()
	{
		// Ghidra: bool HeroInfo__IncludeInGame__ICF2(HeroInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		bool bVar1;

		bVar1 = UpgradeInfo__IncludeInGame((UpgradeInfo_o *)this);
		return bVar1;
	}

	// RVA: 0x4C9A80 Offset: 0x4C8E80 VA: 0x1804C9A80
	public bool IsUnlocked()
	{
		// Ghidra: bool HeroInfo__IsUnlocked(HeroInfo_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		LevelData_array *pLVar2;
		code *pcVar3;
		undefined uVar4;
		uint uVar5;

		if (DAT_183442407 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442407 = '\x01';
		}
		uVar5 = this->GetRequiredLevel() /*virtual slot 18*/;
		if (uVar5 == 0xc) {
			return true;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pLVar2 = pMVar1->LvlData, pLVar2 != (LevelData_array *)0x0)) {
			if (*(uint *)&pLVar2->max_length <= uVar5) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			if (pLVar2->m_Items[(int)uVar5] != (LevelData_o *)0x0) {
				return (pLVar2->m_Items[(int)uVar5]->fields).DidComplete != false;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x4C8D40 Offset: 0x4C8140 VA: 0x1804C8D40
	public bool CanBeUsed()
	{
		// Ghidra: bool HeroInfo__CanBeUsed(HeroInfo_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		LevelData_array *pLVar2;
		code *pcVar3;
		undefined uVar4;
		uint uVar5;

		if (DAT_183442407 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442407 = '\x01';
		}
		uVar5 = this->GetRequiredLevel() /*virtual slot 18*/;
		if (uVar5 == 0xc) {
			return true;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pLVar2 = pMVar1->LvlData, pLVar2 != (LevelData_array *)0x0)) {
			if (*(uint *)&pLVar2->max_length <= uVar5) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			if (pLVar2->m_Items[(int)uVar5] != (LevelData_o *)0x0) {
				if ((pLVar2->m_Items[(int)uVar5]->fields).DidComplete != false) {
					return true;
				}
				return false;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x4C8DE0 Offset: 0x4C81E0 VA: 0x1804C8DE0
	public bool DoesSpawnBalls()
	{
		// Ghidra: bool HeroInfo__DoesSpawnBalls(HeroInfo_o *this, MethodInfo *method)
		System_Collections_Generic_List_BallSpecialType__o *pSVar1;
		System_Collections_Generic_List_int__o *pSVar2;
		System_Collections_Generic_List_StatusEffectType__o *pSVar3;
		code *pcVar4;
		undefined uVar5;
		int32_t iVar6;
		int index;
		int index_00;
		bool bVar7;

		if (DAT_183442408 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
			DAT_183442408 = '\x01';
		}
		index = 0;
		index_00 = 0;
		pSVar1 = this->Specials;
		while (pSVar1 != (System_Collections_Generic_List_BallSpecialType__o *)0x0) {
			if (pSVar1->_size <= index_00) {
				pSVar3 = this->HitEffects;
				goto joined_r0x0001804c8eb1;
			}
			pSVar2 = (System_Collections_Generic_List_int__o *)this->Specials;
			if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) break;
			iVar6 = System_Collections_Generic_List<int>__get_Item(pSVar2,index_00,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
			if (iVar6 < 0x10) {
				if (iVar6 == 2) {
					return true;
				}
				if (iVar6 - 6U < 2) {
					return true;
				}
				bVar7 = iVar6 == 0xf;
			}
			else {
				if (iVar6 == 0x16) {
					return true;
				}
				if (iVar6 == 0x25) {
					return true;
				}
				bVar7 = iVar6 == 0x2b;
			}
			if (bVar7) {
				return true;
			}
			index_00 = index_00 + 1;
			pSVar1 = this->Specials;
		}
	LAB_1804c8f0d:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
	joined_r0x0001804c8eb1:
		if (pSVar3 == (System_Collections_Generic_List_StatusEffectType__o *)0x0) goto LAB_1804c8f0d;
		if (pSVar3->_size <= index) {
			return false;
		}
		pSVar2 = (System_Collections_Generic_List_int__o *)this->HitEffects;
		if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c8f0d;
		iVar6 = System_Collections_Generic_List<int>__get_Item(pSVar2,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
		if (iVar6 == 0xc) {
			return true;
		}
		pSVar3 = this->HitEffects;
		index = index + 1;
		goto joined_r0x0001804c8eb1;
	}

	// RVA: 0x4C8F20 Offset: 0x4C8320 VA: 0x1804C8F20
	public bool DoesSpawnMosquitoes()
	{
		// Ghidra: bool HeroInfo__DoesSpawnMosquitoes(HeroInfo_o *this, MethodInfo *method)
		System_Collections_Generic_List_BallSpecialType__o *pSVar1;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar2;
		undefined uVar3;
		int32_t iVar4;
		int index;

		if (DAT_183442409 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
			DAT_183442409 = '\x01';
		}
		index = 0;
		pSVar1 = this->Specials;
		while (pSVar1 != (System_Collections_Generic_List_BallSpecialType__o *)0x0) {
			if (pSVar1->_size <= index) {
				return false;
			}
			__this_00 = (System_Collections_Generic_List_int__o *)this->Specials;
			if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
			iVar4 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
			if (iVar4 - 10U < 2) {
				return true;
			}
			index = index + 1;
			pSVar1 = this->Specials;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x4C8770 Offset: 0x4C7B70 VA: 0x1804C8770
	public bool ApplyComboDetails(HeroInfo comboInf, Localize loc, LocalizationParamsManager prams)
	{
		// Ghidra: bool HeroInfo__ApplyComboDetails(HeroInfo_o *this, HeroInfo_o *comboInf, I2_Loc_Localize_o *loc, I2_Loc_LocalizationParamsManager_o *prams, MethodInfo *method)
		System_Collections_Generic_List_StatusEffectType__o *pSVar1;
		System_Collections_Generic_List_BallAOEType__o *pSVar2;
		System_Collections_Generic_List_T__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		System_String_o *pSVar7;
		System_String_o *ParamValue;

		if (DAT_18344240a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallAOEType>_get_Count__);
			FUN_1802b54c0(&StringLiteral_12844/*"glacier_combo_details"*/);
			FUN_1802b54c0(&StringLiteral_1226/*"mosquito_combo_details"*/);
			FUN_1802b54c0(&StringLiteral_18666/*"aoe_hiteff_combo_details"*/);
			FUN_1802b54c0(&StringLiteral_18659/*"aoe"*/);
			FUN_1802b54c0(&StringLiteral_918/*"ballspawner_combo_details"*/);
			FUN_1802b54c0(&StringLiteral_13586/*"hiteff"*/);
			FUN_1802b54c0(&StringLiteral_9035/*"spawner"*/);
			FUN_1802b54c0(&StringLiteral_12277/*"fused"*/);
			DAT_18344240a = '\x01';
		}
		pSVar1 = this->HitEffects;
		if (pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0) goto LAB_1804c8c08;
		if (0 < pSVar1->_size) {
			if (comboInf == (HeroInfo_o *)0x0) goto LAB_1804c8c08;
			bVar5 = HeroInfo__HasAOE(comboInf);
			if (!bVar5) goto LAB_1804c88e2;
			if (loc == (I2_Loc_Localize_o *)0x0) goto LAB_1804c8c08;
			I2_Loc_Localize__SetTerm__ICF2(loc,"aoe_hiteff_combo_details");
			pSVar7 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)comboInf);
			if (prams == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804c8c08;
			I2_Loc_LocalizationParamsManager__SetParameterValue(prams,"aoe",pSVar7,true);
	LAB_1804c88aa:
			ParamValue = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)this);
			pSVar7 = "hiteff";
			goto LAB_1804c88b8;
		}
	LAB_1804c88e2:
		bVar5 = HeroInfo__HasAOE(this);
		if (bVar5) {
			if ((comboInf == (HeroInfo_o *)0x0) || (pSVar1 = comboInf->HitEffects,pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0)) goto LAB_1804c8c08;
			if (0 < pSVar1->_size) {
				if (loc == (I2_Loc_Localize_o *)0x0) goto LAB_1804c8c08;
				I2_Loc_Localize__SetTerm__ICF2(loc,"aoe_hiteff_combo_details");
				pSVar7 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)this);
				if (prams == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804c8c08;
				I2_Loc_LocalizationParamsManager__SetParameterValue(prams,"aoe",pSVar7,true);
				this = comboInf;
				goto LAB_1804c88aa;
			}
		}
		bVar5 = HeroInfo__DoesSpawnBalls(this);
		if (bVar5) {
			if (comboInf == (HeroInfo_o *)0x0) goto LAB_1804c8c08;
			bVar5 = HeroInfo__DoesSpawnBalls(comboInf);
			if (!bVar5) {
				if (loc != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(loc,"ballspawner_combo_details");
					pSVar7 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)this);
					if (prams != (I2_Loc_LocalizationParamsManager_o *)0x0) {
						I2_Loc_LocalizationParamsManager__SetParameterValue(prams,"spawner",pSVar7,true);
						ParamValue = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)comboInf);
						pSVar7 = "fused";
						goto LAB_1804c88b8;
					}
				}
				goto LAB_1804c8c08;
			}
		}
		if (comboInf == (HeroInfo_o *)0x0) goto LAB_1804c8c08;
		bVar5 = HeroInfo__DoesSpawnBalls(comboInf);
		if ((bVar5) && (bVar5 = HeroInfo__DoesSpawnBalls(this), !bVar5)) {
			if (loc != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(loc,"ballspawner_combo_details");
				pSVar7 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)this);
				if (prams != (I2_Loc_LocalizationParamsManager_o *)0x0) {
					I2_Loc_LocalizationParamsManager__SetParameterValue(prams,"fused",pSVar7,true);
					ParamValue = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)comboInf);
					pSVar7 = "spawner";
					goto LAB_1804c88b8;
				}
			}
			goto LAB_1804c8c08;
		}
		bVar5 = HeroInfo__DoesSpawnMosquitoes(this);
		if (bVar5) {
			pSVar2 = comboInf->AOETypes;
			if (pSVar2 == (System_Collections_Generic_List_BallAOEType__o *)0x0) goto LAB_1804c8c08;
			pSVar7 = "mosquito_combo_details";
			if (pSVar2->_size < 1) {
				pSVar1 = comboInf->HitEffects;
				if (pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0) goto LAB_1804c8c08;
				if (pSVar1->_size < 1) goto LAB_1804c8ae1;
			}
			goto joined_r0x0001804c8b8f;
		}
	LAB_1804c8ae1:
		bVar5 = HeroInfo__DoesSpawnMosquitoes(comboInf);
		if (bVar5) {
			pSVar2 = this->AOETypes;
			if (pSVar2 == (System_Collections_Generic_List_BallAOEType__o *)0x0) goto LAB_1804c8c08;
			if (pSVar2->_size < 1) {
				pSVar1 = this->HitEffects;
				if (pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0) goto LAB_1804c8c08;
				if (pSVar1->_size < 1) goto LAB_1804c8b3b;
			}
			if (loc == (I2_Loc_Localize_o *)0x0) goto LAB_1804c8c08;
			I2_Loc_Localize__SetTerm__ICF2(loc,"mosquito_combo_details");
			comboInf = this;
		}
		else {
	LAB_1804c8b3b:
			pSVar3 = (System_Collections_Generic_List_T__o *)this->Specials;
			if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1804c8c08;
			bVar5 = System_Collections_Generic_List<Int32Enum>__Contains(pSVar3,0x17,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<BallSpecialType>_Contains__);
			if (bVar5) {
				pSVar2 = comboInf->AOETypes;
				if (pSVar2 == (System_Collections_Generic_List_BallAOEType__o *)0x0) goto LAB_1804c8c08;
				pSVar7 = "glacier_combo_details";
				if (pSVar2->_size < 1) {
					pSVar1 = comboInf->HitEffects;
					if (pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0) goto LAB_1804c8c08;
					if (pSVar1->_size < 1) goto LAB_1804c8b9d;
				}
	joined_r0x0001804c8b8f:
				if (loc == (I2_Loc_Localize_o *)0x0) goto LAB_1804c8c08;
				I2_Loc_Localize__SetTerm__ICF2(loc,pSVar7);
			}
			else {
	LAB_1804c8b9d:
				pSVar3 = (System_Collections_Generic_List_T__o *)comboInf->Specials;
				if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1804c8c08;
				bVar5 = System_Collections_Generic_List<Int32Enum>__Contains(pSVar3,0x17,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<BallSpecialType>_Contains__);
				if (!bVar5) {
					return false;
				}
				pSVar2 = this->AOETypes;
				if (pSVar2 == (System_Collections_Generic_List_BallAOEType__o *)0x0) goto LAB_1804c8c08;
				if (pSVar2->_size < 1) {
					pSVar1 = this->HitEffects;
					if (pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0) goto LAB_1804c8c08;
					if (pSVar1->_size < 1) {
						return false;
					}
				}
				if (loc == (I2_Loc_Localize_o *)0x0) goto LAB_1804c8c08;
				I2_Loc_Localize__SetTerm__ICF2(loc,"glacier_combo_details");
				comboInf = this;
			}
		}
		ParamValue = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)comboInf);
		pSVar7 = "fused";
		if (prams != (I2_Loc_LocalizationParamsManager_o *)0x0) {
	LAB_1804c88b8:
			I2_Loc_LocalizationParamsManager__SetParameterValue(prams,pSVar7,ParamValue,true);
			return true;
		}
	LAB_1804c8c08:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x4C9610 Offset: 0x4C8A10 VA: 0x1804C9610
	public bool HasAOE()
	{
		// Ghidra: bool HeroInfo__HasAOE(HeroInfo_o *this, MethodInfo *method)
		System_Collections_Generic_List_BallSpecialType__o *pSVar1;
		System_Collections_Generic_List_int__o *__this_00;
		System_Collections_Generic_List_BallAOEType__o *pSVar2;
		code *pcVar3;
		undefined uVar4;
		int32_t iVar5;
		int index;

		if (DAT_18344240b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallAOEType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
			DAT_18344240b = '\x01';
		}
		pSVar1 = this->Specials;
		index = 0;
		do {
			if (pSVar1 == (System_Collections_Generic_List_BallSpecialType__o *)0x0) {
	LAB_1804c970f:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			if (pSVar1->_size <= index) {
				pSVar2 = this->AOETypes;
				if (pSVar2 != (System_Collections_Generic_List_BallAOEType__o *)0x0) {
					return 0 < pSVar2->_size;
				}
				goto LAB_1804c970f;
			}
			__this_00 = (System_Collections_Generic_List_int__o *)this->Specials;
			if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c970f;
			iVar5 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
			if (iVar5 < 0xe) {
				if ((iVar5 - 9U & 0xfffffffb) == 0) {
					return true;
				}
			}
			else {
				if ((iVar5 - 0x10U & 0xfffffffb) == 0) {
	LAB_1804c96da:
					return true;
				}
				switch(iVar5) {
				case 0x18:
				case 0x1a:
				case 0x1b:
				case 0x1d:
					goto LAB_1804c96da;
				}
			}
			pSVar1 = this->Specials;
			index = index + 1;
		} while( true );
	}

	// RVA: 0x4C92F0 Offset: 0x4C86F0 VA: 0x1804C92F0
	public Color GetVFXColorMapping(List<Color> vfxColorList, Color inColor)
	{
		// Ghidra: UnityEngine_Color_o * HeroInfo__GetVFXColorMapping(UnityEngine_Color_o *__return_storage_ptr__, HeroInfo_o *this, System_Collections_Generic_List_Color__o *vfxColorList, UnityEngine_Color_o *inColor, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Color_Fields UVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		int32_t iVar6;
		System_Collections_Generic_List_Guid__o *__this_00;
		UnityEngine_Color_o *pUVar7;
		undefined auStack_18 [8];
		float fStack_10;
		float fStack_c;

		if (DAT_18344240c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_IndexOf__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_get_Item__);
			DAT_18344240c = '\x01';
		}
		if (vfxColorList != (System_Collections_Generic_List_Color__o *)0x0) {
			auStack_18._0_4_ = inColor->r;
			auStack_18._4_4_ = inColor->g;
			fStack_10 = inColor->b;
			fStack_c = inColor->a;
			iVar6 = System_Collections_Generic_List<Color>__IndexOf(vfxColorList,(UnityEngine_Color_o *)auStack_18,(MethodInfo_1376120 *)Method_System_Collections_Generic_List<Color>_IndexOf__);
			if (iVar6 < 0) {
				fVar3 = inColor->g;
				fVar4 = inColor->b;
				fVar5 = inColor->a;
				__return_storage_ptr__->r = inColor->r;
				__return_storage_ptr__->g = fVar3;
				__return_storage_ptr__->b = fVar4;
				__return_storage_ptr__->a = fVar5;
				return __return_storage_ptr__;
			}
			__this_00 = (System_Collections_Generic_List_Guid__o *)this->VFXColorList;
			if (__this_00 != (System_Collections_Generic_List_Guid__o *)0x0) {
				if (__this_00->_size < 1) {
					__this_00 = (System_Collections_Generic_List_Guid__o *)this->super.IconColorList;
				}
				if (__this_00 != (System_Collections_Generic_List_Guid__o *)0x0) {
					System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)auStack_18,__this_00,(int)((float)__this_00->_size * ((float)iVar6 / (float)vfxColorList->_size)),(MethodInfo_1351840 *)Method_System_Collections_Generic_List<Color>_get_Item__);
					UVar2.g = (float)auStack_18._4_4_;
					UVar2.r = (float)auStack_18._0_4_;
					UVar2.b = fStack_10;
					UVar2.a = inColor->a;
					__return_storage_ptr__->fields = UVar2;
					return __return_storage_ptr__;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar7 = (UnityEngine_Color_o *)(*pcVar1)();
		return pUVar7;
	}

	// RVA: 0x4C9550 Offset: 0x4C8950 VA: 0x1804C9550
	public Color GetVFXColorMapping(List<Color> vfxColorList, HDRColor inColor)
	{
		// Ghidra: UnityEngine_Color_o * HeroInfo__GetVFXColorMapping(UnityEngine_Color_o *__return_storage_ptr__, HeroInfo_o *this, System_Collections_Generic_List_Color__o *vfxColorList, HDRColor_o *inColor, MethodInfo *method)
		UnityEngine_Color_Fields UVar1;
		UnityEngine_Color_o *pUVar2;
		float fVar3;
		UnityEngine_Color_o UStack_38;
		UnityEngine_Color_o aUStack_28 [2];

		UStack_38.r = inColor->BaseColor.r;
		UStack_38.g = inColor->BaseColor.g;
		UStack_38.b = inColor->BaseColor.b;
		UStack_38.a = inColor->BaseColor.a;
		fVar3 = (float)FUN_18034a740(0x40000000,inColor->Intensity);
		pUVar2 = HeroInfo__GetVFXColorMapping(aUStack_28,this,vfxColorList,&UStack_38);
		UVar1.g = fVar3 * pUVar2->g;
		UVar1.r = fVar3 * pUVar2->r;
		UVar1.b = fVar3 * pUVar2->b;
		UVar1.a = fVar3 * pUVar2->a;
		__return_storage_ptr__->fields = UVar1;
		return __return_storage_ptr__;
	}

	// RVA: 0x4C9430 Offset: 0x4C8830 VA: 0x1804C9430
	public Color GetVFXColorMapping(HeroInfo inInf, Color inColor)
	{
		// Ghidra: UnityEngine_Color_o * HeroInfo__GetVFXColorMapping(UnityEngine_Color_o *__return_storage_ptr__, HeroInfo_o *this, HeroInfo_o *inInf, UnityEngine_Color_o *inColor, MethodInfo *method)
		code *pcVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Color_o *pUVar5;
		UnityEngine_Color_o UStack_28;
		UnityEngine_Color_o UStack_18;

		if (inInf != (HeroInfo_o *)0x0) {
			UStack_28.r = inColor->r;
			UStack_28.g = inColor->g;
			UStack_28.b = inColor->b;
			UStack_28.a = inColor->a;
			pUVar5 = HeroInfo__GetVFXColorMapping(&UStack_18,this,inInf->VFXColorList,&UStack_28);
			fVar2 = pUVar5->g;
			fVar3 = pUVar5->b;
			fVar4 = pUVar5->a;
			__return_storage_ptr__->r = pUVar5->r;
			__return_storage_ptr__->g = fVar2;
			__return_storage_ptr__->b = fVar3;
			__return_storage_ptr__->a = fVar4;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar5 = (UnityEngine_Color_o *)(*pcVar1)();
		return pUVar5;
	}

	// RVA: 0x4C9480 Offset: 0x4C8880 VA: 0x1804C9480
	public Color GetVFXColorMapping(HeroInfo inInf, HDRColor inColor)
	{
		// Ghidra: UnityEngine_Color_o * HeroInfo__GetVFXColorMapping(UnityEngine_Color_o *__return_storage_ptr__, HeroInfo_o *this, HeroInfo_o *inInf, HDRColor_o *inColor, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Color_Fields UVar2;
		UnityEngine_Color_o *pUVar3;
		float fVar4;
		UnityEngine_Color_o UStack_38;
		UnityEngine_Color_o aUStack_28 [2];

		if (inInf != (HeroInfo_o *)0x0) {
			UStack_38.r = inColor->BaseColor.r;
			UStack_38.g = inColor->BaseColor.g;
			UStack_38.b = inColor->BaseColor.b;
			UStack_38.a = inColor->BaseColor.a;
			pUVar3 = HeroInfo__GetVFXColorMapping(aUStack_28,this,inInf->VFXColorList,&UStack_38);
			fVar4 = (float)FUN_18034a740(0x40000000,inColor->Intensity);
			UVar2.g = fVar4 * pUVar3->g;
			UVar2.r = fVar4 * pUVar3->r;
			UVar2.b = fVar4 * pUVar3->b;
			UVar2.a = fVar4 * pUVar3->a;
			__return_storage_ptr__->fields = UVar2;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar3 = (UnityEngine_Color_o *)(*pcVar1)();
		return pUVar3;
	}

	// RVA: 0x4C9B30 Offset: 0x4C8F30 VA: 0x1804C9B30
	public void .ctor()
	{
		// Ghidra: void HeroInfo___ctor(HeroInfo_o *this, MethodInfo *method)
		this->RotSpeed = 3.0;
		this->BallColor.r = 1.0;
		this->BallColor.g = 1.0;
		this->BallColor.b = 1.0;
		this->BallColor.a = 1.0;
		UpgradeInfo___ctor((UpgradeInfo_o *)this);
		return;
	}
}
