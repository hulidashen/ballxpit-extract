// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: IconMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class IconMgr : MonoBehaviour // TypeDefIndex: 329
{
	// Fields
	public static IconMgr I; // 0x0
	[Header("Ball")]
	public Sprite SprBallPortrait; // 0x20
	[Header("Char")]
	public Sprite SprCharPortrait; // 0x28
	[Header("Misc")]
	public Sprite SprCheckmark; // 0x30
	public Sprite SprX; // 0x38
	public Sprite SprStatConnector; // 0x40
	public Sprite SprLock; // 0x48
	public Sprite[] SprDamageNumbers; // 0x50
	public float[] DamageNumberWidth; // 0x58
	public Sprite SprExclamation; // 0x60
	public Sprite SprDot; // 0x68
	public Sprite SprPlus; // 0x70
	public Sprite SprAmmoBaby; // 0x78
	public Sprite SprAmmoNormal; // 0x80
	[Header("Status")]
	public Sprite SprMiningStone; // 0x88
	public Sprite SprMiningGold; // 0x90
	public Sprite SprFarming; // 0x98
	public Sprite SprLumbering; // 0xA0
	[Header("UI")]
	public Sprite SprInnerPanel; // 0xA8
	public Sprite SprInnerPanelHighlighted; // 0xB0
	public Sprite SprInnerPanelSmall; // 0xB8
	[NamedArray(typeof(ResourceType))]
	public Sprite[] ResourceIcons; // 0xC0
	[NamedArray(typeof(ResourceType))]
	public Sprite[] BigResourceIcons; // 0xC8
	public Sprite IconQuestion; // 0xD0
	public Sprite IconBlueprint; // 0xD8
	public Sprite IconGear; // 0xE0
	public Sprite IconGearDLC; // 0xE8
	public Sprite IconGearShadow; // 0xF0
	public Sprite SprChildConnectorBot; // 0xF8
	public Sprite SprChildConnectorMid; // 0x100
	public Sprite IconBabyBall; // 0x108
	[Header("Stat")]
	[NamedArray(typeof(StatType))]
	public Sprite[] StatIcons; // 0x110
	[Header("Building")]
	public Sprite SprLevelUpAvailable; // 0x118
	public Sprite SprEmptyWorkstation; // 0x120
	[Header("Button")]
	public CoolButtonViz BtnVizNormal; // 0x128
	public CoolButtonViz BtnVizNormalDisabled; // 0x130
	[Header("Shadows")]
	public Sprite SprShadowSmall; // 0x138
	public Sprite SprShadow1x1; // 0x140
	public Sprite SprShadow2x1; // 0x148
	public Sprite SprShadow1x2; // 0x150
	public Sprite SprShadowTriple; // 0x158
	public Sprite SprShadowTetris; // 0x160
	[Header("Temp")]
	public Sprite SprEggPortraitDefault; // 0x168

	// Methods

	// RVA: 0x727240 Offset: 0x726640 VA: 0x180727240
	private void Awake()
	{
		// Ghidra: void IconMgr__Awake(IconMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183443560 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			DAT_183443560 = '\x01';
		}
		IconMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)IconMgr_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x7272A0 Offset: 0x7266A0 VA: 0x1807272A0
	public string GetStatIconTag(StatType st)
	{
		// Ghidra: System_String_o * IconMgr__GetStatIconTag(IconMgr_o *this, int32_t st, MethodInfo *method)
		UnityEngine_Sprite_array *pUVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_183443561 == '\0') {
			FUN_1802b54c0(&StringLiteral_17101/*"<sprite name="*/);
			FUN_1802b54c0(&StringLiteral_17248/*">"*/);
			DAT_183443561 = '\x01';
		}
		pUVar1 = this->StatIcons;
		if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
			if (*(uint *)&pUVar1->max_length <= (uint)st) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pSVar3 = (System_String_o *)(*pcVar2)();
				return pSVar3;
			}
			if ((UnityEngine_Object_o *)pUVar1->m_Items[st] != (UnityEngine_Object_o *)0x0) {
				pSVar3 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar1->m_Items[st]);
				pSVar3 = System_String__Concat("<sprite name=",pSVar3,">");
				return pSVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x727330 Offset: 0x726730 VA: 0x180727330
	private void OnValidate()
	{
		// Ghidra: void IconMgr__OnValidate(IconMgr_o *this, MethodInfo *method)
		UnityEngine_Sprite_array *pUVar1;
		UnityEngine_Sprite_o *pUVar2;
		code *pcVar3;
		float fVar4;
		System_Single_array *pSVar5;
		UnityEngine_Rect_o *pUVar6;
		uint uVar7;
		longlong lVar8;
		longlong lVar9;
		float fVar10;
		UnityEngine_Rect_o aUStack_28 [2];

		if (DAT_183443562 == '\0') {
			FUN_1802b54c0(&float___TypeInfo);
			DAT_183443562 = '\x01';
		}
		pUVar1 = this->SprDamageNumbers;
		if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
			pSVar5 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,*(undefined4 *)&pUVar1->max_length);
			this->DamageNumberWidth = pSVar5;
			thunk_FUN_180331db0(&this->DamageNumberWidth,pSVar5);
			pSVar5 = this->DamageNumberWidth;
			uVar7 = 0;
			if (pSVar5 != (System_Single_array *)0x0) {
				lVar8 = 0x20;
				lVar9 = 0x20;
				while( true ) {
					if (*(int *)&pSVar5->max_length <= (int)uVar7) {
						return;
					}
					pUVar1 = this->SprDamageNumbers;
					pSVar5 = this->DamageNumberWidth;
					if (pUVar1 == (UnityEngine_Sprite_array *)0x0) break;
					if (*(uint *)&pUVar1->max_length <= uVar7) {
	LAB_180727467:
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pUVar2 = *(UnityEngine_Sprite_o **)((longlong)pUVar1->m_Items + lVar9 + -0x20);
					if (pUVar2 == (UnityEngine_Sprite_o *)0x0) break;
					pUVar6 = UnityEngine_Sprite__get_rect(aUStack_28,pUVar2);
					fVar4 = pUVar6->m_Width;
					pUVar1 = this->SprDamageNumbers;
					if (pUVar1 == (UnityEngine_Sprite_array *)0x0) break;
					if (*(uint *)&pUVar1->max_length <= uVar7) goto LAB_180727467;
					pUVar2 = *(UnityEngine_Sprite_o **)((longlong)pUVar1->m_Items + lVar9 + -0x20);
					if ((pUVar2 == (UnityEngine_Sprite_o *)0x0) || (fVar10 = UnityEngine_Sprite__get_pixelsPerUnit(pUVar2),pSVar5 == (System_Single_array *)0x0)) break;
					if (*(uint *)&pSVar5->max_length <= uVar7) goto LAB_180727467;
					uVar7 = uVar7 + 1;
					lVar9 = lVar9 + 8;
					*(float *)((longlong)pSVar5->m_Items + lVar8 + -0x20) = fVar4 / fVar10;
					lVar8 = lVar8 + 4;
					pSVar5 = this->DamageNumberWidth;
					if (pSVar5 == (System_Single_array *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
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
