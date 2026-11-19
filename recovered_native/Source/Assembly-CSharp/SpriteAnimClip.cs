// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SpriteAnimClip
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[DefaultMember("Item")]
[CreateAssetMenu(fileName = "SpriteAnimClip", menuName = "Anim/SpriteAnimClip")]
public class SpriteAnimClip : SerializedScriptableObject // TypeDefIndex: 458
{
	// Fields
	public ClipType Type; // 0x58
	public int LoopPoint; // 0x5C
	public float LoopDelay; // 0x60
	public float FrameRate; // 0x64
	public Sprite[] Sprites; // 0x68

	// Properties
	public Sprite Item { get; set; }
	public int Length { get; }

	// Methods

	// RVA: 0x3C6AA0 Offset: 0x3C5EA0 VA: 0x1803C6AA0
	public Sprite get_Item(int i)
	{
		// Ghidra: UnityEngine_Sprite_o * SpriteAnimClip__get_Item(SpriteAnimClip_o *this, int32_t i, MethodInfo *method)
		UnityEngine_Sprite_array *pUVar1;
		code *pcVar2;
		UnityEngine_Sprite_o *pUVar3;

		pUVar1 = this->Sprites;
		if (pUVar1 == (UnityEngine_Sprite_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
			return pUVar3;
		}
		if ((uint)i < *(uint *)&pUVar1->max_length) {
			return pUVar1->m_Items[i];
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
		return pUVar3;
	}

	// RVA: 0x3C6AF0 Offset: 0x3C5EF0 VA: 0x1803C6AF0
	public void set_Item(int i, Sprite value)
	{
		// Ghidra: void SpriteAnimClip__set_Item(SpriteAnimClip_o *this, int32_t i, UnityEngine_Sprite_o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_Sprite_array *pUVar4;
		code *pcVar5;
		uint uVar6;

		pUVar4 = this->Sprites;
		if (pUVar4 == (UnityEngine_Sprite_array *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		if (*(uint *)&pUVar4->max_length <= (uint)i) {
			FUN_1802b5700();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pUVar4->m_Items[i] = value;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)(pUVar4->m_Items + i) >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x3C6AD0 Offset: 0x3C5ED0 VA: 0x1803C6AD0
	public int get_Length()
	{
		// Ghidra: int32_t SpriteAnimClip__get_Length__ICF2(SpriteAnimClip_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Sprite_array *pUVar1;
		code *pcVar2;
		int32_t iVar3;

		pUVar1 = this->Sprites;
		if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
			return *(int32_t *)&pUVar1->max_length;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x3C6920 Offset: 0x3C5D20 VA: 0x1803C6920
	public bool DoesLoop()
	{
		// Ghidra: bool SpriteAnimClip__DoesLoop(SpriteAnimClip_o *this, MethodInfo *method)
		return (bool)((byte)((uint)this->LoopPoint >> 0x1f) ^ 1);
	}

	// RVA: 0x3C6A40 Offset: 0x3C5E40 VA: 0x1803C6A40
	public float GetLength()
	{
		// Ghidra: float SpriteAnimClip__GetLength(SpriteAnimClip_o *this, MethodInfo *method)
		UnityEngine_Sprite_array *pUVar1;
		code *pcVar2;
		float fVar3;

		pUVar1 = this->Sprites;
		if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
			return (1.0 / this->FrameRate) * (float)*(int *)&pUVar1->max_length;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x3C69C0 Offset: 0x3C5DC0 VA: 0x1803C69C0
	public int GetFrameIdxAtPct(float pct)
	{
		// Ghidra: int32_t SpriteAnimClip__GetFrameIdxAtPct(SpriteAnimClip_o *this, float pct, MethodInfo *method)
		int iVar1;
		UnityEngine_Sprite_array *pUVar2;
		code *pcVar3;
		int32_t iVar4;
		double dVar5;

		pUVar2 = this->Sprites;
		if (pUVar2 == (UnityEngine_Sprite_array *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			iVar4 = (*pcVar3)();
			return iVar4;
		}
		if (pct < 1.0) {
			iVar1 = *(int *)&pUVar2->max_length;
			if (DAT_183441c97 == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c97 = '\x01';
			}
			dVar5 = (double)FUN_18034a680((double)((float)iVar1 * pct));
			return (int)dVar5;
		}
		return *(int *)&pUVar2->max_length + -1;
	}

	// RVA: 0x3C6930 Offset: 0x3C5D30 VA: 0x1803C6930
	public Sprite GetFrameAtPct(float pct)
	{
		// Ghidra: UnityEngine_Sprite_o * SpriteAnimClip__GetFrameAtPct(SpriteAnimClip_o *this, float pct, MethodInfo *method)
		int iVar1;
		UnityEngine_Sprite_array *pUVar2;
		code *pcVar3;
		uint uVar4;
		UnityEngine_Sprite_o *pUVar5;
		double dVar6;

		pUVar2 = this->Sprites;
		if (pUVar2 == (UnityEngine_Sprite_array *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pUVar5 = (UnityEngine_Sprite_o *)(*pcVar3)();
			return pUVar5;
		}
		if (1.0 <= pct) {
			uVar4 = *(int *)&pUVar2->max_length - 1;
		}
		else {
			iVar1 = *(int *)&pUVar2->max_length;
			if (DAT_183441c97 == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c97 = '\x01';
			}
			dVar6 = (double)FUN_18034a680((double)((float)iVar1 * pct));
			uVar4 = (uint)dVar6;
		}
		if (uVar4 < *(uint *)&pUVar2->max_length) {
			return pUVar2->m_Items[(int)uVar4];
		}
		FUN_1802b5700();
		pcVar3 = (code *)swi(3);
		pUVar5 = (UnityEngine_Sprite_o *)(*pcVar3)();
		return pUVar5;
	}

	// RVA: 0x3C6A80 Offset: 0x3C5E80 VA: 0x1803C6A80
	public void .ctor()
	{
		// Ghidra: void SpriteAnimClip___ctor(SpriteAnimClip_o *this, MethodInfo *method)
		this->LoopPoint = -0x80000000;
		this->FrameRate = 15.0;
		ListBtnViz___ctor__ICF42((ListBtnViz_o *)this);
		return;
	}
}
