// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Debugc
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public static class Debugc // TypeDefIndex: 50
{
	// Methods

	// RVA: 0x3ADBA0 Offset: 0x3ACFA0 VA: 0x1803ADBA0
	public static void DrawCircle(Vector3 c, float r, Color color, float time = 0, int prec = 4)
	{
		// Ghidra: void Debugc__DrawCircle(UnityEngine_Vector3_o *c, float r, UnityEngine_Color_o *color, float time, int32_t prec, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Color_o aUStack_b8 [11];

		if (DAT_183441cb1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			DAT_183441cb1 = '\x01';
		}
		fVar9 = 0.0;
		if (0.0 < (float)prec) {
			fVar1 = c->z;
			fVar2 = c->x;
			UStack_d8.z = fVar1;
			UStack_c8.z = fVar1;
			do {
				fVar7 = fVar9 / (float)prec;
				fVar8 = (fVar9 + 1.0) / (float)prec;
				fVar7 = (fVar7 + fVar7) * 3.141593;
				fVar8 = (fVar8 + fVar8) * 3.141593;
				fVar3 = (float)FUN_18034bd60(fVar7);
				fVar4 = (float)FUN_18034ca70(fVar7);
				fVar7 = c->y;
				fVar5 = (float)FUN_18034bd60(fVar8);
				fVar6 = (float)FUN_18034ca70(fVar8);
				fVar8 = c->y;
				aUStack_b8[0].r = color->r;
				aUStack_b8[0].g = color->g;
				aUStack_b8[0].b = color->b;
				aUStack_b8[0].a = color->a;
				UStack_d8.y = fVar6 * r + fVar8;
				UStack_d8.x = fVar5 * r + fVar2;
				UStack_c8.y = fVar4 * r + fVar7;
				UStack_c8.x = fVar3 * r + fVar2;
				UStack_d8.z = fVar1;
				UStack_c8.z = fVar1;
				UnityEngine_Debug__DrawLine(&UStack_c8,&UStack_d8,aUStack_b8,time);
				fVar9 = fVar9 + 1.0;
			} while (fVar9 < (float)prec);
		}
		return;
	}

	// RVA: 0x3AD740 Offset: 0x3ACB40 VA: 0x1803AD740
	public static void DrawArrow(Vector2 start, Vector2 end, Color color, float time = 0)
	{
		// Ghidra: void Debugc__DrawArrow(UnityEngine_Vector2_o start, UnityEngine_Vector2_o end, UnityEngine_Color_o *color, float time, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fStackX_18;
		float fStackX_1c;
		UnityEngine_Vector2_Fields UStack_e8;
		undefined4 uStack_e0;
		UnityEngine_Vector2_Fields UStack_d8;
		undefined4 uStack_d0;
		UnityEngine_Color_o aUStack_c8 [11];

		UStack_e8 = start.fields;
		if (DAT_183441cb2 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			DAT_183441cb2 = '\x01';
		}
		fVar3 = UStack_e8.y;
		fVar5 = 0.0;
		fStackX_18 = end.x;
		aUStack_c8[0].r = color->r;
		aUStack_c8[0].g = color->g;
		aUStack_c8[0].b = color->b;
		aUStack_c8[0].a = color->a;
		fStackX_1c = end.y;
		UStack_e8.y = fVar3;
		uStack_d0 = 0;
		uStack_e0 = 0;
		UStack_d8 = end.fields;
		UnityEngine_Debug__DrawLine((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_d8,aUStack_c8,time);
		if (DAT_183441cb1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			DAT_183441cb1 = '\x01';
		}
		uStack_d0 = 0;
		uStack_e0 = 0;
		do {
			fVar3 = (fVar5 + 1.0) * 0.125;
			fVar2 = (fVar5 * 0.125 + fVar5 * 0.125) * 3.141593;
			fVar4 = (fVar3 + fVar3) * 3.141593;
			fVar3 = (float)FUN_18034bd60(fVar2);
			fVar2 = (float)FUN_18034ca70(fVar2);
			fVar1 = (float)FUN_18034bd60(fVar4);
			fVar4 = (float)FUN_18034ca70(fVar4);
			aUStack_c8[0].r = color->r;
			aUStack_c8[0].g = color->g;
			aUStack_c8[0].b = color->b;
			aUStack_c8[0].a = color->a;
			uStack_d0 = 0;
			UStack_e8.y = fVar2 * 0.1 + fStackX_1c;
			UStack_e8.x = fVar3 * 0.1 + fStackX_18;
			UStack_d8.y = fVar4 * 0.1 + fStackX_1c;
			UStack_d8.x = fVar1 * 0.1 + fStackX_18;
			uStack_e0 = 0;
			UnityEngine_Debug__DrawLine((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_d8,aUStack_c8,time);
			fVar5 = fVar5 + 1.0;
		} while (fVar5 < 8.0);
		return;
	}

	// RVA: 0x3AD9E0 Offset: 0x3ACDE0 VA: 0x1803AD9E0
	public static void DrawBox(Vector3 botLeft, Vector3 topRight, Color color, float time = 0)
	{
		// Ghidra: void Debugc__DrawBox(UnityEngine_Vector3_o *botLeft, UnityEngine_Vector3_o *topRight, UnityEngine_Color_o *color, float time, MethodInfo *method)
		float fVar1;
		float fVar2;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Color_o aUStack_58 [5];

		if (DAT_183441cb3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			DAT_183441cb3 = '\x01';
		}
		fVar1 = topRight->y;
		fVar2 = botLeft->y;
		aUStack_58[0].r = color->r;
		aUStack_58[0].g = color->g;
		aUStack_58[0].b = color->b;
		aUStack_58[0].a = color->a;
		UStack_68.z = botLeft->z;
		UStack_68.x = botLeft->x;
		UStack_68.y = botLeft->y;
		UStack_78.y = fVar1;
		UStack_78.x = botLeft->x;
		UStack_78.z = 0.0;
		UnityEngine_Debug__DrawLine(&UStack_68,&UStack_78,aUStack_58,time);
		aUStack_58[0].r = color->r;
		aUStack_58[0].g = color->g;
		aUStack_58[0].b = color->b;
		aUStack_58[0].a = color->a;
		UStack_68.z = topRight->z;
		UStack_68.x = topRight->x;
		UStack_68.y = topRight->y;
		UStack_78.x = botLeft->x;
		UStack_78.z = 0.0;
		UnityEngine_Debug__DrawLine(&UStack_78,&UStack_68,aUStack_58,time);
		aUStack_58[0].r = color->r;
		aUStack_58[0].g = color->g;
		aUStack_58[0].b = color->b;
		aUStack_58[0].a = color->a;
		UStack_78.z = topRight->z;
		UStack_78.x = topRight->x;
		UStack_78.y = topRight->y;
		UStack_68.y = fVar2;
		UStack_68.x = topRight->x;
		UStack_68.z = 0.0;
		UnityEngine_Debug__DrawLine(&UStack_78,&UStack_68,aUStack_58,time);
		aUStack_58[0].r = color->r;
		aUStack_58[0].g = color->g;
		aUStack_58[0].b = color->b;
		aUStack_58[0].a = color->a;
		UStack_68.z = botLeft->z;
		UStack_68.x = botLeft->x;
		UStack_68.y = botLeft->y;
		UStack_78.y = fVar2;
		UStack_78.x = topRight->x;
		UStack_78.z = 0.0;
		UnityEngine_Debug__DrawLine(&UStack_78,&UStack_68,aUStack_58,time);
		return;
	}

	// RVA: 0x3ADF90 Offset: 0x3AD390 VA: 0x1803ADF90
	public static void DrawPointerRight(Vector2 c, float r, Color color, float time)
	{
		// Ghidra: void Debugc__DrawPointerRight(UnityEngine_Vector2_o c, float r, UnityEngine_Color_o *color, float time, MethodInfo *method)
		float fStackX_18;
		float fStackX_1c;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Color_o aUStack_88 [8];

		if (DAT_183441cb4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			DAT_183441cb4 = '\x01';
		}
		fStackX_1c = c.y;
		fStackX_18 = c.x;
		aUStack_88[0].r = color->r;
		aUStack_88[0].g = color->g;
		aUStack_88[0].b = color->b;
		aUStack_88[0].a = color->a;
		UStack_a8.z = 0.0;
		UStack_98.y = fStackX_1c + r;
		UStack_98.x = fStackX_18;
		UStack_98.z = 0.0;
		UStack_a8.y = fStackX_1c;
		UStack_a8.x = fStackX_18 + r;
		UnityEngine_Debug__DrawLine(&UStack_98,&UStack_a8,aUStack_88,time);
		aUStack_88[0].r = color->r;
		aUStack_88[0].g = color->g;
		aUStack_88[0].b = color->b;
		aUStack_88[0].a = color->a;
		UStack_98.z = 0.0;
		UStack_a8.z = 0.0;
		UStack_a8.y = fStackX_1c - r;
		UStack_a8.x = fStackX_18;
		UStack_98.y = fStackX_1c;
		UStack_98.x = fStackX_18 + r;
		UnityEngine_Debug__DrawLine(&UStack_a8,&UStack_98,aUStack_88,time);
		return;
	}

	// RVA: 0x3ADE10 Offset: 0x3AD210 VA: 0x1803ADE10
	public static void DrawPointerLeft(Vector2 c, float r, Color color, float time)
	{
		// Ghidra: void Debugc__DrawPointerLeft(UnityEngine_Vector2_o c, float r, UnityEngine_Color_o *color, float time, MethodInfo *method)
		float fStackX_18;
		float fStackX_1c;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Color_o aUStack_88 [8];

		if (DAT_183441cb5 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			DAT_183441cb5 = '\x01';
		}
		fStackX_1c = c.y;
		fStackX_18 = c.x;
		aUStack_88[0].r = color->r;
		aUStack_88[0].g = color->g;
		aUStack_88[0].b = color->b;
		aUStack_88[0].a = color->a;
		UStack_a8.z = 0.0;
		UStack_98.y = fStackX_1c + r;
		UStack_98.x = fStackX_18;
		UStack_98.z = 0.0;
		UStack_a8.y = fStackX_1c;
		UStack_a8.x = fStackX_18 - r;
		UnityEngine_Debug__DrawLine(&UStack_98,&UStack_a8,aUStack_88,time);
		aUStack_88[0].r = color->r;
		aUStack_88[0].g = color->g;
		aUStack_88[0].b = color->b;
		aUStack_88[0].a = color->a;
		UStack_98.z = 0.0;
		UStack_a8.z = 0.0;
		UStack_a8.y = fStackX_1c - r;
		UStack_a8.x = fStackX_18;
		UStack_98.y = fStackX_1c;
		UStack_98.x = fStackX_18 - r;
		UnityEngine_Debug__DrawLine(&UStack_a8,&UStack_98,aUStack_88,time);
		return;
	}
}
