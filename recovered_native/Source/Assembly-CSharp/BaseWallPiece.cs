// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseWallPiece
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseWallPiece : MonoBehaviour // TypeDefIndex: 500
{
	// Fields
	public SpriteRenderer Rend; // 0x20
	public BoxCollider2D Col; // 0x28
	public CardinalDir TgtSide; // 0x30
	public CardinalDir TopLeftAccess; // 0x34
	public CardinalDir BotRightAccess; // 0x38
	private const float kWallThickness = 1.125;

	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void InitInternal()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3D4C50 Offset: 0x3D4050 VA: 0x1803D4C50
	public void InitVert(float size, CardinalDir side, CardinalDir topAccess, CardinalDir botAccess)
	{
		// Ghidra: void BaseWallPiece__InitVert(BaseWallPiece_o *this, float size, int32_t side, int32_t topAccess, int32_t botAccess, MethodInfo *method)
		BaseBoardObj_o *pBVar1;
		ColMgr_o *__this_00;
		UnityEngine_Collider2D_o *__this_01;
		UnityEngine_BoxCollider2D_o *__this_02;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		int32_t value_01;
		UnityEngine_Sprite_o *value_02;
		UnityEngine_SpriteRenderer_o *pUVar3;

		if (DAT_183441e5c == '\0') {
			FUN_1802b54c0(&BaseBoardObj_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			DAT_183441e5c = '\x01';
		}
		this->TgtSide = side;
		this->BotRightAccess = botAccess;
		this->TopLeftAccess = topAccess;
		if (side == 3) {
			if (topAccess == 3) {
				if (botAccess == 3) {
					pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
					if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 = this->Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
					value_02 = pBVar1->SprWallLeft_LeftLeft;
				}
				else {
					pUVar3 = this->Rend;
					pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
					if (botAccess == 1) {
						if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
						value_02 = pBVar1->SprWallLeft_LeftRight;
					}
					else {
						if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
						value_02 = pBVar1->SprWallLeft_LeftFront;
					}
				}
			}
			else if (botAccess == 3) {
				pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
				if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 = this->Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
				value_02 = pBVar1->SprWallLeft_RightLeft;
			}
			else {
				pUVar3 = this->Rend;
				pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
				if (botAccess == 1) {
					if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
					value_02 = pBVar1->SprWallLeft_RightRight;
				}
				else {
					if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
					value_02 = pBVar1->SprWallLeft_RightFront;
				}
			}
		}
		else if (topAccess == 3) {
			if (botAccess == 3) {
				pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
				if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 = this->Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
				value_02 = pBVar1->SprWallRight_LeftLeft;
			}
			else {
				pUVar3 = this->Rend;
				pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
				if (botAccess == 1) {
					if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
					value_02 = pBVar1->SprWallRight_LeftRight;
				}
				else {
					if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
					value_02 = pBVar1->SprWallRight_LeftFront;
				}
			}
		}
		else if (botAccess == 3) {
			pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
			if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 = this->Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
			value_02 = pBVar1->SprWallRight_RightLeft;
		}
		else {
			pUVar3 = this->Rend;
			pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
			if (botAccess == 1) {
				if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
				value_02 = pBVar1->SprWallRight_RightRight;
			}
			else {
				if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4fe7;
				value_02 = pBVar1->SprWallRight_RightFront;
			}
		}
		UnityEngine_SpriteRenderer__set_sprite(pUVar3,value_02);
		pUVar3 = this->Rend;
		__this_00 = ColMgr_TypeInfo->static_fields->I;
		if (__this_00 != (ColMgr_o *)0x0) {
			value_01 = ColMgr__GetSortLayer(__this_00,8);
			if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
				UnityEngine_Renderer__set_sortingLayerID((UnityEngine_Renderer_o *)pUVar3,value_01);
				pUVar3 = this->Rend;
				if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
					value.y = size + 1.125;
					value.x = 1.125;
					UnityEngine_SpriteRenderer__set_size(pUVar3,value);
					__this_01 = (UnityEngine_Collider2D_o *)this->Col;
					if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
						UnityEngine_Collider2D__set_offset(__this_01,(UnityEngine_Vector2_o)0x0);
						__this_02 = this->Col;
						if (__this_02 != (UnityEngine_BoxCollider2D_o *)0x0) {
							value_00.y = size + 1.125;
							value_00.x = 1.125;
							UnityEngine_BoxCollider2D__set_size(__this_02,value_00);
							return;
						}
					}
				}
			}
		}
	LAB_1803d4fe7:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3D48F0 Offset: 0x3D3CF0 VA: 0x1803D48F0
	public void InitHorz(float size, CardinalDir side, CardinalDir leftAccess, CardinalDir rightAccess)
	{
		// Ghidra: void BaseWallPiece__InitHorz(BaseWallPiece_o *this, float size, int32_t side, int32_t leftAccess, int32_t rightAccess, MethodInfo *method)
		BaseBoardObj_o *pBVar1;
		UnityEngine_Collider2D_o *__this_00;
		UnityEngine_BoxCollider2D_o *__this_01;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		int32_t iVar3;
		UnityEngine_SpriteRenderer_o *pUVar4;
		ColMgr_o *__this_02;
		UnityEngine_Sprite_o *value_01;
		uint uVar5;

		if (DAT_183441e5d == '\0') {
			FUN_1802b54c0(&BaseBoardObj_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			DAT_183441e5d = '\x01';
		}
		this->TgtSide = side;
		this->BotRightAccess = rightAccess;
		this->TopLeftAccess = leftAccess;
		if (side == 0) {
			uVar5 = 0xbf100000;
			if (leftAccess == 0) {
				if (rightAccess == 0) {
					pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
					if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar4 = this->Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4c42;
					value_01 = pBVar1->SprWallTop_TopTop;
				}
				else {
					if (rightAccess != 2) goto LAB_1803d4b34;
					pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
					if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar4 = this->Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4c42;
					value_01 = pBVar1->SprWallTop_TopBot;
				}
			}
			else if (rightAccess == 0) {
				pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
				if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar4 = this->Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4c42;
				value_01 = pBVar1->SprWallTop_BotTop;
			}
			else {
				if (rightAccess != 2) goto LAB_1803d4b34;
				pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
				if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar4 = this->Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4c42;
				value_01 = pBVar1->SprWallTop_BotBot;
			}
	LAB_1803d4b2c:
			UnityEngine_SpriteRenderer__set_sprite(pUVar4,value_01);
		}
		else {
			uVar5 = 0x3f100000;
			if (leftAccess == 0) {
				if (rightAccess == 0) {
					pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
					if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar4 = this->Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4c42;
					value_01 = pBVar1->SprWallBot_TopTop;
				}
				else {
					if (rightAccess != 2) goto LAB_1803d4b34;
					pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
					if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar4 = this->Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4c42;
					value_01 = pBVar1->SprWallBot_TopBot;
				}
				goto LAB_1803d4b2c;
			}
			if (rightAccess == 0) {
				pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
				if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar4 = this->Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4c42;
				value_01 = pBVar1->SprWallBot_BotTop;
				goto LAB_1803d4b2c;
			}
			if (rightAccess == 2) {
				pBVar1 = BaseBoardObj_TypeInfo->static_fields->II;
				if ((pBVar1 == (BaseBoardObj_o *)0x0) || (pUVar4 = this->Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_1803d4c42;
				value_01 = pBVar1->SprWallBot_BotBot;
				goto LAB_1803d4b2c;
			}
		}
	LAB_1803d4b34:
		pUVar4 = this->Rend;
		if (this->TgtSide == 0) {
			__this_02 = ColMgr_TypeInfo->static_fields->I;
			if (__this_02 == (ColMgr_o *)0x0) goto LAB_1803d4c42;
			iVar3 = 8;
		}
		else {
			__this_02 = ColMgr_TypeInfo->static_fields->I;
			if (__this_02 == (ColMgr_o *)0x0) goto LAB_1803d4c42;
			iVar3 = 5;
		}
		iVar3 = ColMgr__GetSortLayer(__this_02,iVar3);
		if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
			UnityEngine_Renderer__set_sortingLayerID((UnityEngine_Renderer_o *)pUVar4,iVar3);
			pUVar4 = this->Rend;
			if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
				value.y = 2.25;
				value.x = size;
				UnityEngine_SpriteRenderer__set_size(pUVar4,value);
				__this_00 = (UnityEngine_Collider2D_o *)this->Col;
				if (__this_00 != (UnityEngine_Collider2D_o *)0x0) {
					UnityEngine_Collider2D__set_offset(__this_00,(UnityEngine_Vector2_o)((ulonglong)uVar5 << 0x20));
					__this_01 = this->Col;
					if (__this_01 != (UnityEngine_BoxCollider2D_o *)0x0) {
						value_00.y = 1.125;
						value_00.x = (size - 1.125) + 1.125;
						UnityEngine_BoxCollider2D__set_size(__this_01,value_00);
						return;
					}
				}
			}
		}
	LAB_1803d4c42:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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
