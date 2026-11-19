// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Integration.UnityUI.RewiredPointerInputModule（另含 4 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Integration.UnityUI
public abstract class RewiredPointerInputModule : BaseInputModule // TypeDefIndex: 1361
{
	// Fields
	public const int kMouseLeftId = -1;
	public const int kMouseRightId = -2;
	public const int kMouseMiddleId = -3;
	public const int kFakeTouchesId = -4;
	private const int customButtonsStartingId = -2147483520;
	private const int customButtonsMaxCount = 128;
	private const int customButtonsLastId = -2147483392;
	private readonly List<IMouseInputSource> m_MouseInputSourcesList; // 0x58
	private Dictionary<int, Dictionary<int, PlayerPointerEventData>[]> m_PlayerPointerData; // 0x60
	private ITouchInputSource m_UserDefaultTouchInputSource; // 0x68
	private RewiredPointerInputModule.UnityInputSource __m_DefaultInputSource; // 0x70
	private readonly RewiredPointerInputModule.MouseState m_MouseState; // 0x78

	// Properties
	private RewiredPointerInputModule.UnityInputSource defaultInputSource { get; }
	private IMouseInputSource defaultMouseInputSource { get; }
	protected ITouchInputSource defaultTouchInputSource { get; }
	protected virtual bool isMouseSupported { get; }

	// Methods

	// RVA: 0x5E4750 Offset: 0x5E3B50 VA: 0x1805E4750
	private RewiredPointerInputModule.UnityInputSource get_defaultInputSource()
	{
		// Ghidra: Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o * Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, MethodInfo *method)
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *msg;

		if (DAT_183442c53 == '\0') {
			FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_TypeInfo);
			DAT_183442c53 = '\x01';
		}
		if (this->__m_DefaultInputSource != (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) {
			return this->__m_DefaultInputSource;
		}
		msg = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)thunk_FUN_1802f0450(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_TypeInfo);
		msg->m_LastUpdatedFrame = -1;
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		this->__m_DefaultInputSource = msg;
		thunk_FUN_180331db0(&this->__m_DefaultInputSource,msg);
		return msg;
	}

	// RVA: 0x5E47D0 Offset: 0x5E3BD0 VA: 0x1805E47D0
	private IMouseInputSource get_defaultMouseInputSource()
	{
		// Ghidra: Rewired_UI_IMouseInputSource_o * Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultMouseInputSource__ICF2(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar1;

		pRVar1 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource(this);
		return (Rewired_UI_IMouseInputSource_o *)pRVar1;
	}

	// RVA: 0x5E47D0 Offset: 0x5E3BD0 VA: 0x1805E47D0
	protected ITouchInputSource get_defaultTouchInputSource()
	{
		// Ghidra: Rewired_UI_IMouseInputSource_o * Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultMouseInputSource__ICF2(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar1;

		pRVar1 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource(this);
		return (Rewired_UI_IMouseInputSource_o *)pRVar1;
	}

	// RVA: 0x5E37D0 Offset: 0x5E2BD0 VA: 0x1805E37D0
	protected bool IsDefaultMouse(IMouseInputSource mouse)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule__IsDefaultMouse(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, Rewired_UI_IMouseInputSource_o *mouse, MethodInfo *method)
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar1;

		pRVar1 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource(this);
		return pRVar1 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)mouse;
	}

	// RVA: 0x5E2300 Offset: 0x5E1700 VA: 0x1805E2300
	public IMouseInputSource GetMouseInputSource(int playerId, int mouseIndex)
	{
		// Ghidra: Rewired_UI_IMouseInputSource_o * Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t playerId, int32_t mouseIndex, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_IMouseInputSource__o *pSVar2;
		code *pcVar3;
		char cVar4;
		bool bVar5;
		int iVar6;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar7;
		Il2CppObject *object;
		undefined8 uVar8;
		System_ArgumentOutOfRangeException_o *__this_00;
		System_String_o *paramName;
		Rewired_UI_IMouseInputSource_o *pRVar9;
		int index;
		int iVar10;

		if (DAT_183442c54 == '\0') {
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__);
			FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
			DAT_183442c54 = '\x01';
		}
		if (mouseIndex < 0) {
			uVar8 = thunk_FUN_1802c04e0(&System_ArgumentOutOfRangeException_TypeInfo);
			__this_00 = (System_ArgumentOutOfRangeException_o *)thunk_FUN_1802f0450(uVar8);
			paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_1244/*"mouseIndex"*/);
			System_ArgumentOutOfRangeException___ctor(__this_00,paramName);
			uVar8 = thunk_FUN_1802c04e0(&Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_GetMouseInputSource__);
			FUN_1802b56d0(__this_00,uVar8);
			pcVar3 = (code *)swi(3);
			pRVar9 = (Rewired_UI_IMouseInputSource_o *)(*pcVar3)();
			return pRVar9;
		}
		pSVar2 = this->m_MouseInputSourcesList;
		if (pSVar2 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
			if ((pSVar2->_size == 0) && (cVar4 = this->unknown((ulonglong)(uint)playerId) /*virtual slot 29*/, cVar4 != '\0')) {
				pRVar7 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource(this);
			}
			else {
				pSVar2 = this->m_MouseInputSourcesList;
				if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) goto LAB_1805e24b6;
				iVar1 = pSVar2->_size;
				iVar10 = 0;
				index = 0;
				if (0 < iVar1) {
					do {
						pSVar2 = this->m_MouseInputSourcesList;
						if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) goto LAB_1805e24b6;
						object = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
						bVar5 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object> (object,(MethodInfo_A34EA0 *)Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__);
						if (!bVar5) {
							if (object == (Il2CppObject *)0x0) goto LAB_1805e24b6;
							iVar6 = FUN_180001de0(0,Rewired_UI_IMouseInputSource_TypeInfo,object);
							if (iVar6 == playerId) {
								if (mouseIndex == iVar10) {
									return (Rewired_UI_IMouseInputSource_o *)object;
								}
								iVar10 = iVar10 + 1;
							}
						}
						index = index + 1;
					} while (index < iVar1);
				}
				pRVar7 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0;
			}
			return (Rewired_UI_IMouseInputSource_o *)pRVar7;
		}
	LAB_1805e24b6:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pRVar9 = (Rewired_UI_IMouseInputSource_o *)(*pcVar3)();
		return pRVar9;
	}

	// RVA: 0x5E3E20 Offset: 0x5E3220 VA: 0x1805E3E20
	public void RemoveMouseInputSource(IMouseInputSource source)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__RemoveMouseInputSource(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, Rewired_UI_IMouseInputSource_o *source, MethodInfo *method)
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar1;
		undefined8 uVar2;
		System_ArgumentNullException_o *__this_01;
		System_String_o *paramName;

		if (DAT_183442c55 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Remove__);
			DAT_183442c55 = '\x01';
		}
		if (source != (Rewired_UI_IMouseInputSource_o *)0x0) {
			__this_00 = (System_Collections_Generic_List_object__o *)this->m_MouseInputSourcesList;
			if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
				System_Collections_Generic_List<object>__Remove(__this_00,(Il2CppObject *)source,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<IMouseInputSource>_Remove__);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		uVar2 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
		__this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar2);
		paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8888/*"source"*/);
		System_ArgumentNullException___ctor(__this_01,paramName);
		uVar2 = thunk_FUN_1802c04e0(&Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_RemoveMouseInputSource__);
		FUN_1802b56d0(__this_01,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5E16D0 Offset: 0x5E0AD0 VA: 0x1805E16D0
	public void AddMouseInputSource(IMouseInputSource source)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__AddMouseInputSource(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, Rewired_UI_IMouseInputSource_o *source, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_object__o *__this_00;
		System_Object_array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		bool bVar8;
		undefined8 uVar9;
		System_ArgumentNullException_o *__this_01;
		System_String_o *paramName;
		uint uVar10;

		if (DAT_183442c56 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Add__);
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__);
			FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
			DAT_183442c56 = '\x01';
		}
		bVar8 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object> ((Il2CppObject *)source,(MethodInfo_A34EA0 *)Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__);
		pMVar7 = Method_System_Collections_Generic_List<IMouseInputSource>_Add__;
		if (bVar8) {
			uVar9 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
			__this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar9);
			paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8888/*"source"*/);
			System_ArgumentNullException___ctor(__this_01,paramName);
			uVar9 = thunk_FUN_1802c04e0(&Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_AddMouseInputSource__);
			FUN_1802b56d0(__this_01,uVar9);
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		__this_00 = (System_Collections_Generic_List_object__o *)this->m_MouseInputSourcesList;
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pSVar5 = __this_00->_items;
			if (pSVar5 != (System_Object_array *)0x0) {
				uVar10 = __this_00->_size;
				if (*(uint *)&pSVar5->max_length <= uVar10) {
					System_Collections_Generic_List<object>__AddWithResize(__this_00,(Il2CppObject *)source,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				__this_00->_size = uVar10 + 1;
				if (*(uint *)&pSVar5->max_length <= uVar10) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pSVar5->m_Items[(int)uVar10] = (Il2CppObject *)source;
				if (_DAT_183459b48 != 0) {
					uVar10 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar10) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar10 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x5E21B0 Offset: 0x5E15B0 VA: 0x1805E21B0
	public int GetMouseInputSourceCount(int playerId)
	{
		// Ghidra: int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t playerId, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_IMouseInputSource__o *pSVar2;
		code *pcVar3;
		char cVar4;
		bool bVar5;
		int iVar6;
		Il2CppObject *object;
		int index;
		int32_t iVar7;

		if (DAT_183442c57 == '\0') {
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__);
			FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
			DAT_183442c57 = '\x01';
		}
		pSVar2 = this->m_MouseInputSourcesList;
		if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
	LAB_1805e22f0:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			iVar7 = (*pcVar3)();
			return iVar7;
		}
		if ((pSVar2->_size == 0) && (cVar4 = this->unknown((ulonglong)(uint)playerId) /*virtual slot 29*/, cVar4 != '\0')) {
			iVar7 = 1;
		}
		else {
			pSVar2 = this->m_MouseInputSourcesList;
			if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) goto LAB_1805e22f0;
			iVar1 = pSVar2->_size;
			iVar7 = 0;
			index = 0;
			if (0 < iVar1) {
				do {
					pSVar2 = this->m_MouseInputSourcesList;
					if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) goto LAB_1805e22f0;
					object = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
					bVar5 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object> (object,(MethodInfo_A34EA0 *)Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IMouseInputSource>__);
					if (!bVar5) {
						if (object == (Il2CppObject *)0x0) goto LAB_1805e22f0;
						iVar6 = FUN_180001de0(0,Rewired_UI_IMouseInputSource_TypeInfo,object);
						if (iVar6 == playerId) {
							iVar7 = iVar7 + 1;
						}
					}
					index = index + 1;
				} while (index < iVar1);
			}
		}
		return iVar7;
	}

	// RVA: 0x5E3460 Offset: 0x5E2860 VA: 0x1805E3460
	public ITouchInputSource GetTouchInputSource(int playerId, int sourceIndex)
	{
		// Ghidra: Rewired_UI_ITouchInputSource_o * Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchInputSource(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t playerId, int32_t sourceIndex, MethodInfo *method)
		Il2CppObject *object;
		bool bVar1;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar2;
		undefined4 in_register_00000014;

		if (DAT_183442c58 == '\0') {
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__,CONCAT44(in_register_00000014,playerId));
			FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
			DAT_183442c58 = '\x01';
		}
		object = (Il2CppObject *)this->m_UserDefaultTouchInputSource;
		bVar1 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object> (object,(MethodInfo_A34EA0 *)Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__);
		if (bVar1) {
			pRVar2 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource(this);
			return (Rewired_UI_ITouchInputSource_o *)pRVar2;
		}
		return this->m_UserDefaultTouchInputSource;
	}

	// RVA: 0x5E3F90 Offset: 0x5E3390 VA: 0x1805E3F90
	public void RemoveTouchInputSource(ITouchInputSource source)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__RemoveTouchInputSource(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, Rewired_UI_ITouchInputSource_o *source, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		undefined8 uVar5;
		System_ArgumentNullException_o *__this_00;
		System_String_o *paramName;
		uint uVar6;

		if (source == (Rewired_UI_ITouchInputSource_o *)0x0) {
			uVar5 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
			__this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar5);
			paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8888/*"source"*/);
			System_ArgumentNullException___ctor(__this_00,paramName);
			uVar5 = thunk_FUN_1802c04e0(&Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_RemoveTouchInputSource__);
			FUN_1802b56d0(__this_00,uVar5);
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (this->m_UserDefaultTouchInputSource != source) {
			return;
		}
		this->m_UserDefaultTouchInputSource = (Rewired_UI_ITouchInputSource_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->m_UserDefaultTouchInputSource >> 0xc);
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

	// RVA: 0x5E1810 Offset: 0x5E0C10 VA: 0x1805E1810
	public void AddTouchInputSource(ITouchInputSource source)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__AddTouchInputSource(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, Rewired_UI_ITouchInputSource_o *source, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		bool bVar5;
		undefined8 uVar6;
		System_ArgumentNullException_o *__this_00;
		System_String_o *paramName;
		uint uVar7;

		if (DAT_183442c59 == '\0') {
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__);
			FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
			DAT_183442c59 = '\x01';
		}
		bVar5 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object> ((Il2CppObject *)source,(MethodInfo_A34EA0 *)Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__);
		if (bVar5) {
			uVar6 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
			__this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar6);
			paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8888/*"source"*/);
			System_ArgumentNullException___ctor(__this_00,paramName);
			uVar6 = thunk_FUN_1802c04e0(&Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_AddTouchInputSource__);
			FUN_1802b56d0(__this_00,uVar6);
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		this->m_UserDefaultTouchInputSource = source;
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&this->m_UserDefaultTouchInputSource >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5E3430 Offset: 0x5E2830 VA: 0x1805E3430
	public int GetTouchInputSourceCount(int playerId)
	{
		// Ghidra: int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchInputSourceCount(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t playerId, MethodInfo *method)
		char cVar1;

		cVar1 = this->unknown(playerId) /*virtual slot 29*/;
		return (int32_t)(cVar1 != '\0');
	}

	// RVA: 0x5E18E0 Offset: 0x5E0CE0 VA: 0x1805E18E0
	protected void ClearMouseInputSources()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__ClearMouseInputSources(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_IMouseInputSource__o *pSVar2;
		code *pcVar3;

		if (DAT_183442c5a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Clear__);
			DAT_183442c5a = '\x01';
		}
		pSVar2 = this->m_MouseInputSourcesList;
		if (pSVar2 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
			length = pSVar2->_size;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
				return;
			}
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5E47E0 Offset: 0x5E3BE0 VA: 0x1805E47E0 Slot: 28
	protected virtual bool get_isMouseSupported()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule__get_isMouseSupported(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, MethodInfo *method)
		ushort uVar1;
		int iVar2;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_c *pRVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		System_Collections_Generic_List_IMouseInputSource__o *pSVar5;
		code *pcVar6;
		char cVar7;
		undefined uVar8;
		ushort uVar9;
		code **ppcVar10;
		VirtualInvokeData *pVVar11;
		int64_t iVar12;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar13;
		int index;

		if (DAT_183442c5b == '\0') {
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
			DAT_183442c5b = '\x01';
		}
		pSVar5 = this->m_MouseInputSourcesList;
		if (pSVar5 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
			iVar2 = pSVar5->_size;
			if (iVar2 != 0) {
				index = 0;
				if (0 < iVar2) {
					do {
						pSVar5 = this->m_MouseInputSourcesList;
						if (pSVar5 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) goto LAB_1805e48d4;
						iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
						if (iVar12 == 0) goto LAB_1805e48d4;
						cVar7 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo,iVar12);
						if (cVar7 != '\0') {
							return true;
						}
						index = index + 1;
					} while (index < iVar2);
				}
				return false;
			}
			pRVar13 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource(this);
			if (pRVar13 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) {
				uVar9 = 0;
				pRVar3 = pRVar13->klass;
				uVar1._0_1_ = (pRVar3->_2).rank;
				uVar1._1_1_ = (pRVar3->_2).minimumAlignment;
				if (uVar1 != 0) {
					pIVar4 = (pRVar3->_1).interfaceOffsets;
					do {
						if (pIVar4[uVar9].interfaceType == (Il2CppClass *)Rewired_UI_IMouseInputSource_TypeInfo) {
							pVVar11 = &(pRVar3->vtable)._0_Equals + (pIVar4[uVar9].offset + 1);
							UNRECOVERED_JUMPTABLE = pVVar11->methodPtr;
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							uVar8 = (*UNRECOVERED_JUMPTABLE)(pRVar13,pVVar11->method,UNRECOVERED_JUMPTABLE);
							return (bool)uVar8;
						}
						uVar9 = uVar9 + 1;
					} while (uVar9 < uVar1);
				}
				ppcVar10 = (code **)FUN_1802b2550(pRVar13);
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				uVar8 = (**ppcVar10)(pRVar13,ppcVar10[1],*ppcVar10);
				return (bool)uVar8;
			}
		}
	LAB_1805e48d4:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
		return (bool)uVar8;
	}

	// RVA: -1 Offset: -1 Slot: 29
	protected abstract bool IsDefaultPlayer(int playerId);

	// RVA: 0x5E2E80 Offset: 0x5E2280 VA: 0x1805E2E80
	protected bool GetPointerData(int playerId, int pointerIndex, int pointerTypeId, out PlayerPointerEventData data, bool create, PointerEventType pointerEventType)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t playerId, int32_t pointerIndex, int32_t pointerTypeId, Rewired_Integration_UnityUI_PlayerPointerEventData_o **data, bool create, int32_t pointerEventType, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		System_Collections_Generic_Dictionary_int__object__o *pSVar1;
		UnityEngine_EventSystems_EventSystem_o *eventSystem;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		uint uVar5;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		longlong lVar6;
		Il2CppObject *pIVar7;
		Il2CppClass *pIVar8;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar9;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar10;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar11;
		Rewired_UI_ITouchInputSource_o *pRVar12;
		undefined8 uVar13;
		Rewired_UI_ITouchInputSource_o **ppRVar14;
		longlong lVar15;
		longlong lVar16;
		Il2CppObject *apIStack_48 [2];

		if (DAT_183442c5c == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_set_Item__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TypeInfo);
			DAT_183442c5c = '\x01';
		}
		pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)this->m_PlayerPointerData;
		pRVar10 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0;
		apIStack_48[0] = (Il2CppObject *)0x0;
		if (pSVar1 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
	LAB_1805e33e8:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar4 = (*pcVar2)();
			return (bool)uVar4;
		}
		bVar3 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue(pSVar1,playerId,apIStack_48,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__);
		lVar16 = 0x20;
		if (!bVar3) {
			apIStack_48[0] = (Il2CppObject *)FUN_1802b4870(System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>___TypeInfo,pointerIndex + 1);
			if (apIStack_48[0] != (Il2CppObject *)0x0) {
				lVar15 = 0x20;
				pRVar9 = pRVar10;
				do {
					pIVar7 = apIStack_48[0];
					uVar5 = (uint)pRVar9;
					if (*(int *)&apIStack_48[0][1].monitor <= (int)uVar5) {
						pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)this->m_PlayerPointerData;
						if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
							System_Collections_Generic_Dictionary<int,_object>__Add(pSVar1,playerId,apIStack_48[0],(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_Add__);
							goto LAB_1805e302f;
						}
						break;
					}
					__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TypeInfo);
					System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>__ctor__);
					if (pIVar7 == (Il2CppObject *)0x0) break;
					if ((__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(__this_00,(pIVar7->klass->_1).element_class), lVar6 == 0)) {
						uVar13 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar13,0);
						pcVar2 = (code *)swi(3);
						uVar4 = (*pcVar2)();
						return (bool)uVar4;
					}
					if (*(uint *)&pIVar7[1].monitor <= uVar5) goto LAB_1805e341e;
					*(System_Collections_Generic_Dictionary_TKey__TValue__o **)((longlong)&pIVar7->klass + lVar15) = __this_00;
					thunk_FUN_180331db0(&pIVar7[2].klass + (int)uVar5,__this_00);
					pRVar9 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)(ulonglong)(uVar5 + 1);
					lVar15 = lVar15 + 8;
				} while (apIStack_48[0] != (Il2CppObject *)0x0);
			}
			goto LAB_1805e33e8;
		}
	LAB_1805e302f:
		if (apIStack_48[0] == (Il2CppObject *)0x0) goto LAB_1805e33e8;
		if (*(int *)&apIStack_48[0][1].monitor <= pointerIndex) {
			pIVar7 = (Il2CppObject *)FUN_1802b4870(System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>___TypeInfo,pointerIndex + 1);
			pRVar9 = pRVar10;
			while (apIStack_48[0] != (Il2CppObject *)0x0) {
				uVar5 = (uint)pRVar9;
				if (*(int *)&apIStack_48[0][1].monitor <= (int)uVar5) {
					pIVar8 = (Il2CppClass *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TypeInfo);
					System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar8,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>__ctor__);
					if (pIVar7 != (Il2CppObject *)0x0) {
						if ((pIVar8 != (Il2CppClass *)0x0) && (lVar16 = thunk_FUN_1802ef2d0(pIVar8,(pIVar7->klass->_1).element_class), lVar16 == 0)) {
							uVar13 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar13,0);
							pcVar2 = (code *)swi(3);
							uVar4 = (*pcVar2)();
							return (bool)uVar4;
						}
						if (*(uint *)&pIVar7[1].monitor <= (uint)pointerIndex) goto LAB_1805e341e;
						(&pIVar7[2].klass)[pointerIndex] = pIVar8;
						thunk_FUN_180331db0(&pIVar7[2].klass + pointerIndex,pIVar8);
						pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)this->m_PlayerPointerData;
						apIStack_48[0] = pIVar7;
						if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
							System_Collections_Generic_Dictionary<int,_object>__set_Item(pSVar1,playerId,pIVar7,(MethodInfo_FB5D70 *)Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_set_Item__);
							goto LAB_1805e316a;
						}
					}
					break;
				}
				if (*(uint *)&apIStack_48[0][1].monitor <= uVar5) goto LAB_1805e341e;
				lVar15 = *(longlong *)((longlong)&apIStack_48[0]->klass + lVar16);
				if (pIVar7 == (Il2CppObject *)0x0) break;
				if ((lVar15 != 0) && (lVar6 = thunk_FUN_1802ef2d0(lVar15,(pIVar7->klass->_1).element_class), lVar6 == 0)) {
					uVar13 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar13,0);
					pcVar2 = (code *)swi(3);
					uVar4 = (*pcVar2)();
					return (bool)uVar4;
				}
				if (*(uint *)&pIVar7[1].monitor <= uVar5) goto LAB_1805e341e;
				*(longlong *)((longlong)&pIVar7->klass + lVar16) = lVar15;
				thunk_FUN_180331db0(&pIVar7[2].klass + (int)uVar5,lVar15);
				pRVar9 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)(ulonglong)(uVar5 + 1);
				lVar16 = lVar16 + 8;
			}
			goto LAB_1805e33e8;
		}
	LAB_1805e316a:
		if (apIStack_48[0] == (Il2CppObject *)0x0) goto LAB_1805e33e8;
		if (*(uint *)&apIStack_48[0][1].monitor <= (uint)pointerIndex) {
	LAB_1805e341e:
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			uVar4 = (*pcVar2)();
			return (bool)uVar4;
		}
		pIVar8 = (&apIStack_48[0][2].klass)[pointerIndex];
		if (pIVar8 == (Il2CppClass *)0x0) goto LAB_1805e33e8;
		bVar3 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)pIVar8,pointerTypeId,(Il2CppObject **)data,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TryGetValue__);
		if (bVar3) {
			pRVar11 = *data;
			pRVar9 = pRVar10;
			if (pointerEventType == 0) {
				pRVar9 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource(this,playerId,pointerIndex);
			}
			if (pRVar11 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
				pRVar11->_mouseSource_k__BackingField = (Rewired_UI_IMouseInputSource_o *)pRVar9;
				thunk_FUN_180331db0(&pRVar11->_mouseSource_k__BackingField,pRVar9);
				pRVar11 = *data;
				if (pointerEventType == 1) {
					if (DAT_183442c58 == '\0') {
						FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__);
						FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
						DAT_183442c58 = '\x01';
					}
					pIVar7 = (Il2CppObject *)this->m_UserDefaultTouchInputSource;
					bVar3 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object> (pIVar7,(MethodInfo_A34EA0 *)Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ITouchInputSource>__);
					if (bVar3) {
						pRVar10 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource(this);
					}
					else {
						pRVar10 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)this->m_UserDefaultTouchInputSource;
					}
				}
				if (pRVar11 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
					pRVar11->_touchSource_k__BackingField = (Rewired_UI_ITouchInputSource_o *)pRVar10;
					thunk_FUN_180331db0(&pRVar11->_touchSource_k__BackingField,pRVar10);
					return false;
				}
			}
			goto LAB_1805e33e8;
		}
		if (!create) {
			return false;
		}
		if (DAT_183442c5d == '\0') {
			FUN_1802b54c0(&Rewired_Integration_UnityUI_PlayerPointerEventData_TypeInfo);
			DAT_183442c5d = '\x01';
		}
		eventSystem = this->super.m_EventSystem;
		pRVar11 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)thunk_FUN_1802f0450(Rewired_Integration_UnityUI_PlayerPointerEventData_TypeInfo);
		UnityEngine_EventSystems_PointerEventData___ctor((UnityEngine_EventSystems_PointerEventData_o *)pRVar11,eventSystem);
		pRVar11->_buttonIndex_k__BackingField = -1;
		pRVar11->_playerId_k__BackingField = playerId;
		pRVar11->_inputSourceIndex_k__BackingField = pointerIndex;
		pRVar11->super._pointerId_k__BackingField = pointerTypeId;
		pRVar11->_sourceType_k__BackingField = pointerEventType;
		if (pointerEventType == 0) {
			pRVar12 = (Rewired_UI_ITouchInputSource_o *)Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource(this,playerId,pointerIndex);
			pRVar11->_mouseSource_k__BackingField = (Rewired_UI_IMouseInputSource_o *)pRVar12;
			ppRVar14 = (Rewired_UI_ITouchInputSource_o **)&pRVar11->_mouseSource_k__BackingField;
		}
		else {
			if (pointerEventType != 1) goto LAB_1805e3370;
			pRVar12 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchInputSource(this,playerId,pointerIndex);
			pRVar11->_touchSource_k__BackingField = pRVar12;
			ppRVar14 = &pRVar11->_touchSource_k__BackingField;
		}
		thunk_FUN_180331db0(ppRVar14,pRVar12);
	LAB_1805e3370:
		if (pointerTypeId == -1) {
			pRVar11->_buttonIndex_k__BackingField = 0;
		}
		else if (pointerTypeId == -2) {
			pRVar11->_buttonIndex_k__BackingField = 1;
		}
		else if (pointerTypeId == -3) {
			pRVar11->_buttonIndex_k__BackingField = 2;
		}
		else if (pointerTypeId + 0x7fffff80U < 0x81) {
			pRVar11->_buttonIndex_k__BackingField = pointerTypeId + 0x7fffff80;
		}
		*data = pRVar11;
		thunk_FUN_180331db0(data,pRVar11);
		System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)pIVar8,pointerTypeId,(Il2CppObject *)*data,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Add__);
		return true;
	}

	// RVA: 0x5E1D80 Offset: 0x5E1180 VA: 0x1805E1D80
	private PlayerPointerEventData CreatePointerEventData(int playerId, int pointerIndex, int pointerTypeId, PointerEventType pointerEventType)
	{
		// Ghidra: Rewired_Integration_UnityUI_PlayerPointerEventData_o * Rewired_Integration_UnityUI_RewiredPointerInputModule__CreatePointerEventData(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t playerId, int32_t pointerIndex, int32_t pointerTypeId, int32_t pointerEventType, MethodInfo *method)
		UnityEngine_EventSystems_EventSystem_o *eventSystem;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *__this_00;
		Rewired_UI_ITouchInputSource_o *pRVar1;
		Rewired_UI_ITouchInputSource_o **ppRVar2;

		if (DAT_183442c5d == '\0') {
			FUN_1802b54c0(&Rewired_Integration_UnityUI_PlayerPointerEventData_TypeInfo);
			DAT_183442c5d = '\x01';
		}
		eventSystem = this->super.m_EventSystem;
		__this_00 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)thunk_FUN_1802f0450(Rewired_Integration_UnityUI_PlayerPointerEventData_TypeInfo);
		UnityEngine_EventSystems_PointerEventData___ctor((UnityEngine_EventSystems_PointerEventData_o *)__this_00,eventSystem);
		__this_00->_buttonIndex_k__BackingField = -1;
		__this_00->_playerId_k__BackingField = playerId;
		__this_00->_inputSourceIndex_k__BackingField = pointerIndex;
		__this_00->super._pointerId_k__BackingField = pointerTypeId;
		__this_00->_sourceType_k__BackingField = pointerEventType;
		if (pointerEventType == 0) {
			pRVar1 = (Rewired_UI_ITouchInputSource_o *)Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource(this,playerId,pointerIndex);
			__this_00->_mouseSource_k__BackingField = (Rewired_UI_IMouseInputSource_o *)pRVar1;
			ppRVar2 = (Rewired_UI_ITouchInputSource_o **)&__this_00->_mouseSource_k__BackingField;
		}
		else {
			if (pointerEventType != 1) goto LAB_1805e1e59;
			pRVar1 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchInputSource(this,playerId,pointerIndex);
			__this_00->_touchSource_k__BackingField = pRVar1;
			ppRVar2 = &__this_00->_touchSource_k__BackingField;
		}
		thunk_FUN_180331db0(ppRVar2,pRVar1);
	LAB_1805e1e59:
		if (pointerTypeId == -1) {
			__this_00->_buttonIndex_k__BackingField = 0;
		}
		else if (pointerTypeId == -2) {
			__this_00->_buttonIndex_k__BackingField = 1;
		}
		else if (pointerTypeId == -3) {
			__this_00->_buttonIndex_k__BackingField = 2;
		}
		else if (pointerTypeId + 0x7fffff80U < 0x81) {
			__this_00->_buttonIndex_k__BackingField = pointerTypeId + 0x7fffff80;
		}
		return __this_00;
	}

	// RVA: 0x5E3ED0 Offset: 0x5E32D0 VA: 0x1805E3ED0
	protected void RemovePointerData(PlayerPointerEventData data)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__RemovePointerData(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, Rewired_Integration_UnityUI_PlayerPointerEventData_o *data, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__object__o *__this_00;
		code *pcVar1;
		bool bVar2;
		Il2CppObject *pIStackX_8;

		if (DAT_183442c5e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__);
			DAT_183442c5e = '\x01';
		}
		pIStackX_8 = (Il2CppObject *)0x0;
		if ((data != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) && (__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)this->m_PlayerPointerData,__this_00 != (System_Collections_Generic_Dictionary_int__object__o *)0x0)) {
			bVar2 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue(__this_00,data->_playerId_k__BackingField,&pIStackX_8,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__);
			if (bVar2) {
				if (pIStackX_8 == (Il2CppObject *)0x0) goto LAB_1805e3f7d;
				if ((uint)data->_inputSourceIndex_k__BackingField < *(uint *)&pIStackX_8[1].monitor) {
					if ((&pIStackX_8[2].klass)[data->_inputSourceIndex_k__BackingField] == (Il2CppClass *)0x0) goto LAB_1805e3f7d;
					System_Collections_Generic_Dictionary<int,_object>__Remove((System_Collections_Generic_Dictionary_int__object__o *)(&pIStackX_8[2].klass)[data->_inputSourceIndex_k__BackingField],data->super._pointerId_k__BackingField,(MethodInfo_FAA280 *)Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Remove__);
				}
			}
			return;
		}
	LAB_1805e3f7d:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5E34F0 Offset: 0x5E28F0 VA: 0x1805E34F0
	protected PlayerPointerEventData GetTouchPointerEventData(int playerId, int touchDeviceIndex, Touch input, out bool pressed, out bool released)
	{
		// Ghidra: Rewired_Integration_UnityUI_PlayerPointerEventData_o * Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchPointerEventData(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t playerId, int32_t touchDeviceIndex, UnityEngine_Touch_o *input, bool *pressed, bool *released, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		UnityEngine_EventSystems_EventSystem_o *__this_00;
		System_Collections_Generic_List_RaycastResult__o *pSVar2;
		code *pcVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		int32_t iVar7;
		int32_t iVar8;
		int32_t iVar9;
		int32_t iVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		int32_t iVar19;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar20;
		bool bVar21;
		int32_t iVar22;
		UnityEngine_EventSystems_RaycastResult_o *pUVar23;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar24;
		bool bVar25;
		bool bVar26;
		float fVar27;
		float fVar28;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_78;
		UnityEngine_Vector2_Fields UStack_70;
		UnityEngine_EventSystems_RaycastResult_o UStack_68;

		if (DAT_183442c5f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_Clear__);
			DAT_183442c5f = '\x01';
		}
		pRStack_78 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
		iVar22 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)input);
		bVar26 = true;
		bVar21 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData(this,playerId,touchDeviceIndex,iVar22,&pRStack_78,true,1);
		if (pRStack_78 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
			(*(pRStack_78->klass->vtable)._4_Reset.methodPtr)();
			if (bVar21) {
				bVar25 = true;
			}
			else {
				iVar22 = UnityEngine_Touch__get_phase(input);
				bVar25 = iVar22 == 0;
			}
			*pressed = bVar25;
			iVar22 = UnityEngine_Touch__get_phase(input);
			if (iVar22 != 4) {
				iVar22 = UnityEngine_Touch__get_phase(input);
				bVar26 = iVar22 == 3;
			}
			pRVar24 = pRStack_78;
			*released = bVar26;
			if (bVar21) {
				UStack_70 = (UnityEngine_Vector2_Fields) UnityEngine_Touch__get_position__ICF3(input);
				if (pRVar24 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e37c1;
				pRVar24->super._position_k__BackingField.x = UStack_70.x;
				pRVar24->super._position_k__BackingField.y = UStack_70.y;
			}
			pRVar24 = pRStack_78;
			if (*pressed == false) {
				UStack_70 = (UnityEngine_Vector2_Fields) UnityEngine_Touch__get_position__ICF3(input);
				if (pRStack_78 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e37c1;
				fVar27 = UStack_70.x - pRStack_78->super._position_k__BackingField.x;
				fVar28 = UStack_70.y - pRStack_78->super._position_k__BackingField.y;
			}
			else {
				if (DAT_183441d87 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d87 = '\x01';
				}
				fVar27 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
				fVar28 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
			}
			pRVar20 = pRStack_78;
			if (pRVar24 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
				pRVar24->super._delta_k__BackingField.y = fVar28;
				pRVar24->super._delta_k__BackingField.x = fVar27;
				UStack_70 = (UnityEngine_Vector2_Fields) UnityEngine_Touch__get_position__ICF3(input);
				if (pRVar20 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
					pRVar20->super._position_k__BackingField.x = UStack_70.x;
					pRVar20->super._position_k__BackingField.y = UStack_70.y;
					if (pRStack_78 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
						pRStack_78->super._button_k__BackingField = 0;
						__this_00 = this->super.m_EventSystem;
						if (__this_00 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
							UnityEngine_EventSystems_EventSystem__RaycastAll(__this_00,(UnityEngine_EventSystems_PointerEventData_o *)pRStack_78,this->super.m_RaycastResultCache);
							pUVar23 = UnityEngine_EventSystems_BaseInputModule__FindFirstRaycast(&UStack_68,this->super.m_RaycastResultCache);
							if (pRStack_78 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
								uVar4 = *(undefined4 *)((longlong)&pUVar23->m_GameObject + 4);
								uVar5 = *(undefined4 *)&pUVar23->module;
								uVar6 = *(undefined4 *)((longlong)&pUVar23->module + 4);
								fVar27 = pUVar23->distance;
								fVar28 = pUVar23->index;
								iVar22 = pUVar23->depth;
								iVar7 = pUVar23->sortingGroupID;
								iVar8 = pUVar23->sortingGroupOrder;
								iVar9 = pUVar23->sortingLayer;
								iVar10 = pUVar23->sortingOrder;
								fVar11 = pUVar23->worldPosition.x;
								fVar12 = pUVar23->worldPosition.y;
								fVar13 = pUVar23->worldPosition.z;
								fVar14 = pUVar23->worldNormal.x;
								fVar15 = pUVar23->worldNormal.y;
								fVar16 = pUVar23->worldNormal.z;
								fVar17 = pUVar23->screenPosition.x;
								fVar18 = pUVar23->screenPosition.y;
								iVar19 = pUVar23->displayIndex;
								*(undefined4 *)&pRStack_78->super._pointerCurrentRaycast_k__BackingField.m_GameObject = *(undefined4 *)&pUVar23->m_GameObject;
								*(undefined4 *)((longlong) &pRStack_78->super._pointerCurrentRaycast_k__BackingField.m_GameObject + 4) = uVar4;
								*(undefined4 *)&pRStack_78->super._pointerCurrentRaycast_k__BackingField.module = uVar5;
								*(undefined4 *)((longlong) &pRStack_78->super._pointerCurrentRaycast_k__BackingField.module + 4) = uVar6;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.distance = fVar27;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.index = fVar28;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.depth = iVar22;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.sortingGroupID = iVar7;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.sortingGroupOrder = iVar8;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.sortingLayer = iVar9;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.sortingOrder = iVar10;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.worldPosition.x = fVar11;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.worldPosition.y = fVar12;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.worldPosition.z = fVar13;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.worldNormal.x = fVar14;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.worldNormal.y = fVar15;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.worldNormal.z = fVar16;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.screenPosition.x = fVar17;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.screenPosition.y = fVar18;
								pRStack_78->super._pointerCurrentRaycast_k__BackingField.displayIndex = iVar19;
								thunk_FUN_180331db0(&pRStack_78->super._pointerCurrentRaycast_k__BackingField);
								pSVar2 = this->super.m_RaycastResultCache;
								if (pSVar2 != (System_Collections_Generic_List_RaycastResult__o *)0x0) {
									iVar22 = pSVar2->_size;
									piVar1 = &pSVar2->_version;
									*piVar1 = *piVar1 + 1;
									pSVar2->_size = 0;
									if (0 < iVar22) {
										System_Array__Clear((System_Array_o *)pSVar2->_items,0,iVar22);
									}
									return pRStack_78;
								}
							}
						}
					}
				}
			}
		}
	LAB_1805e37c1:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pRVar24 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)(*pcVar3)();
		return pRVar24;
	}

	// RVA: 0x5E24C0 Offset: 0x5E18C0 VA: 0x1805E24C0 Slot: 30
	protected virtual RewiredPointerInputModule.MouseState GetMousePointerEventData(int playerId, int mouseIndex)
	{
		// Ghidra: Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o * Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMousePointerEventData(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t playerId, int32_t mouseIndex, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		float fVar2;
		UnityEngine_EventSystems_EventSystem_o *__this_00;
		System_Collections_Generic_List_RaycastResult__o *pSVar3;
		Rewired_UI_IMouseInputSource_c *pRVar4;
		Il2CppRuntimeInterfaceOffsetPair *pIVar5;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *pRVar6;
		code *pcVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		undefined4 uVar10;
		float fVar11;
		int32_t iVar12;
		int32_t iVar13;
		int32_t iVar14;
		int32_t iVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		int32_t iVar24;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar25;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar26;
		ushort uVar37;
		ushort uVar38;
		bool bVar27;
		char cVar28;
		int iVar29;
		int32_t iVar30;
		Rewired_UI_IMouseInputSource_o *pRVar31;
		undefined8 uVar32;
		UnityEngine_EventSystems_RaycastResult_o *pUVar33;
		VirtualInvokeData *pVVar34;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *pRVar35;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *pRVar36;
		int iVar39;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_a8;
		undefined8 uStack_a0;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_98;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_90;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_88;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_80;
		UnityEngine_EventSystems_RaycastResult_o UStack_78;

		if (DAT_183442c60 == '\0') {
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_Clear__);
			DAT_183442c60 = '\x01';
		}
		pRStack_a8 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
		pRStack_98 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
		pRStack_90 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
		pRStack_88 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
		pRStack_80 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
		pRVar31 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource(this,playerId,mouseIndex);
		if (pRVar31 == (Rewired_UI_IMouseInputSource_o *)0x0) {
			return (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)0x0;
		}
		bVar27 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData(this,playerId,mouseIndex,-1,&pRStack_a8,true,0);
		uVar32 = uStack_a0;
		if (pRStack_a8 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e2e79;
		pRStack_a8->Reset() /*virtual slot 4*/;
		pRVar25 = pRStack_a8;
		if (bVar27) {
			uVar32 = FUN_180001de0(7,Rewired_UI_IMouseInputSource_TypeInfo,pRVar31);
			if (pRVar25 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e2e79;
			uStack_a0._0_4_ = (float)uVar32;
			uStack_a0._4_4_ = (float)((ulonglong)uVar32 >> 0x20);
			pRVar25->super._position_k__BackingField.x = (float)uStack_a0;
			pRVar25->super._position_k__BackingField.y = uStack_a0._4_4_;
			uStack_a0 = uVar32;
		}
		uStack_a0 = FUN_180001de0(7,Rewired_UI_IMouseInputSource_TypeInfo,pRVar31);
		cVar28 = FUN_180001de0(2,Rewired_UI_IMouseInputSource_TypeInfo,pRVar31);
		if ((cVar28 == '\0') && (cVar28 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo,pRVar31), cVar28 != '\0')) {
			uVar32 = uStack_a0;
			if (pRStack_a8 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e2e79;
			fVar2 = pRStack_a8->super._position_k__BackingField.x;
			pRStack_a8->super._delta_k__BackingField.y = uStack_a0._4_4_ - pRStack_a8->super._position_k__BackingField.y;
			pRStack_a8->super._delta_k__BackingField.x = (float)uStack_a0 - fVar2;
			if (pRStack_a8 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e2e79;
			pRStack_a8->super._position_k__BackingField.x = (float)uStack_a0;
			pRStack_a8->super._position_k__BackingField.y = uStack_a0._4_4_;
		}
		else {
			pRVar25 = pRStack_a8;
			uVar32 = uStack_a0;
			if (pRStack_a8 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e2e79;
			pRStack_a8->super._position_k__BackingField.x = -1.0;
			pRStack_a8->super._position_k__BackingField.y = -1.0;
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
			uVar32 = uStack_a0;
			if (pRVar25 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) goto LAB_1805e2e79;
			pRVar25->super._delta_k__BackingField.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
			pRVar25->super._delta_k__BackingField.y = fVar2;
		}
		pRVar25 = pRStack_a8;
		uVar32 = FUN_180001de0(9,Rewired_UI_IMouseInputSource_TypeInfo,pRVar31);
		if (pRVar25 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
			uStack_a0._0_4_ = (float)uVar32;
			uStack_a0._4_4_ = (float)((ulonglong)uVar32 >> 0x20);
			pRVar25->super._scrollDelta_k__BackingField.x = (float)uStack_a0;
			pRVar25->super._scrollDelta_k__BackingField.y = uStack_a0._4_4_;
			if (pRStack_a8 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
				pRStack_a8->super._button_k__BackingField = 0;
				__this_00 = this->super.m_EventSystem;
				if (__this_00 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
					uStack_a0 = uVar32;
					UnityEngine_EventSystems_EventSystem__RaycastAll(__this_00,(UnityEngine_EventSystems_PointerEventData_o *)pRStack_a8,this->super.m_RaycastResultCache);
					pUVar33 = UnityEngine_EventSystems_BaseInputModule__FindFirstRaycast(&UStack_78,this->super.m_RaycastResultCache);
					uVar32 = uStack_a0;
					if (pRStack_a8 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
						uVar8 = *(undefined4 *)((longlong)&pUVar33->m_GameObject + 4);
						uVar9 = *(undefined4 *)&pUVar33->module;
						uVar10 = *(undefined4 *)((longlong)&pUVar33->module + 4);
						fVar2 = pUVar33->distance;
						fVar11 = pUVar33->index;
						iVar30 = pUVar33->depth;
						iVar12 = pUVar33->sortingGroupID;
						iVar13 = pUVar33->sortingGroupOrder;
						iVar14 = pUVar33->sortingLayer;
						iVar15 = pUVar33->sortingOrder;
						fVar16 = pUVar33->worldPosition.x;
						fVar17 = pUVar33->worldPosition.y;
						fVar18 = pUVar33->worldPosition.z;
						fVar19 = pUVar33->worldNormal.x;
						fVar20 = pUVar33->worldNormal.y;
						fVar21 = pUVar33->worldNormal.z;
						fVar22 = pUVar33->screenPosition.x;
						fVar23 = pUVar33->screenPosition.y;
						iVar24 = pUVar33->displayIndex;
						*(undefined4 *)&pRStack_a8->super._pointerCurrentRaycast_k__BackingField.m_GameObject = *(undefined4 *)&pUVar33->m_GameObject;
						*(undefined4 *)((longlong) &pRStack_a8->super._pointerCurrentRaycast_k__BackingField.m_GameObject + 4) = uVar8;
						*(undefined4 *)&pRStack_a8->super._pointerCurrentRaycast_k__BackingField.module = uVar9;
						*(undefined4 *)((longlong) &pRStack_a8->super._pointerCurrentRaycast_k__BackingField.module + 4) = uVar10;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.distance = fVar2;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.index = fVar11;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.depth = iVar30;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingGroupID = iVar12;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingGroupOrder = iVar13;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingLayer = iVar14;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingOrder = iVar15;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.x = fVar16;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.y = fVar17;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.z = fVar18;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.x = fVar19;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.y = fVar20;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.z = fVar21;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.screenPosition.x = fVar22;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.screenPosition.y = fVar23;
						pRStack_a8->super._pointerCurrentRaycast_k__BackingField.displayIndex = iVar24;
						thunk_FUN_180331db0(&pRStack_a8->super._pointerCurrentRaycast_k__BackingField);
						pSVar3 = this->super.m_RaycastResultCache;
						uVar32 = uStack_a0;
						if (pSVar3 != (System_Collections_Generic_List_RaycastResult__o *)0x0) {
							iVar30 = pSVar3->_size;
							piVar1 = &pSVar3->_version;
							*piVar1 = *piVar1 + 1;
							pSVar3->_size = 0;
							if (0 < iVar30) {
								System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar30);
							}
							Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData(this,playerId,mouseIndex,-2,&pRStack_98,true,0);
							pRVar26 = pRStack_98;
							pRVar25 = pRStack_a8;
							uVar32 = uStack_a0;
							if (pRStack_a8 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
								fVar2 = pRStack_a8->super._position_k__BackingField.y;
								if (pRStack_98 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
									pRStack_98->super._position_k__BackingField.x = pRStack_a8->super._position_k__BackingField.x;
									pRStack_98->super._position_k__BackingField.y = fVar2;
									fVar2 = pRStack_a8->super._delta_k__BackingField.x;
									pRStack_98->super._delta_k__BackingField.y = pRStack_a8->super._delta_k__BackingField.y;
									pRStack_98->super._delta_k__BackingField.x = fVar2;
									fVar2 = pRStack_a8->super._scrollDelta_k__BackingField.x;
									pRStack_98->super._scrollDelta_k__BackingField.y = pRStack_a8->super._scrollDelta_k__BackingField.y;
									pRStack_98->super._scrollDelta_k__BackingField.x = fVar2;
									uVar8 = *(undefined4 *)((longlong) &pRStack_a8->super._pointerCurrentRaycast_k__BackingField.m_GameObject + 4);
									uVar9 = *(undefined4 *)&pRStack_a8->super._pointerCurrentRaycast_k__BackingField.module;
									uVar10 = *(undefined4 *)((longlong) &pRStack_a8->super._pointerCurrentRaycast_k__BackingField.module + 4);
									fVar2 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.distance;
									fVar11 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.index;
									iVar30 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.depth;
									iVar12 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingGroupID;
									iVar13 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingGroupOrder;
									iVar14 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingLayer;
									iVar15 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingOrder;
									fVar16 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.x;
									fVar17 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.y;
									fVar18 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.z;
									fVar19 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.x;
									fVar20 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.y;
									fVar21 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.z;
									fVar22 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.screenPosition.x;
									fVar23 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.screenPosition.y;
									iVar24 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.displayIndex;
									*(undefined4 *)&pRStack_98->super._pointerCurrentRaycast_k__BackingField.m_GameObject = *(undefined4 *)&pRStack_a8->super._pointerCurrentRaycast_k__BackingField.m_GameObject;
									*(undefined4 *)((longlong) &pRStack_98->super._pointerCurrentRaycast_k__BackingField.m_GameObject + 4) = uVar8;
									*(undefined4 *)&pRStack_98->super._pointerCurrentRaycast_k__BackingField.module = uVar9;
									*(undefined4 *)((longlong) &pRStack_98->super._pointerCurrentRaycast_k__BackingField.module + 4) = uVar10;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.distance = fVar2;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.index = fVar11;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.depth = iVar30;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.sortingGroupID = iVar12;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.sortingGroupOrder = iVar13;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.sortingLayer = iVar14;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.sortingOrder = iVar15;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.worldPosition.x = fVar16;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.worldPosition.y = fVar17;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.worldPosition.z = fVar18;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.worldNormal.x = fVar19;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.worldNormal.y = fVar20;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.worldNormal.z = fVar21;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.screenPosition.x = fVar22;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.screenPosition.y = fVar23;
									pRStack_98->super._pointerCurrentRaycast_k__BackingField.displayIndex = iVar24;
									thunk_FUN_180331db0(&pRStack_98->super._pointerCurrentRaycast_k__BackingField,0);
									pRVar26->super._pointerEnter_k__BackingField = pRVar25->super._pointerEnter_k__BackingField;
									thunk_FUN_180331db0(&pRVar26->super._pointerEnter_k__BackingField);
									uVar32 = uStack_a0;
									if (pRStack_98 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
										pRStack_98->super._button_k__BackingField = 1;
										Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData(this,playerId,mouseIndex,-3,&pRStack_90,true,0);
										pRVar26 = pRStack_90;
										pRVar25 = pRStack_a8;
										uVar32 = uStack_a0;
										if (pRStack_a8 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
											fVar2 = pRStack_a8->super._position_k__BackingField.y;
											if (pRStack_90 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
												pRStack_90->super._position_k__BackingField.x = pRStack_a8->super._position_k__BackingField.x;
												pRStack_90->super._position_k__BackingField.y = fVar2;
												fVar2 = pRStack_a8->super._delta_k__BackingField.x;
												pRStack_90->super._delta_k__BackingField.y = pRStack_a8->super._delta_k__BackingField.y;
												pRStack_90->super._delta_k__BackingField.x = fVar2;
												fVar2 = pRStack_a8->super._scrollDelta_k__BackingField.x;
												pRStack_90->super._scrollDelta_k__BackingField.y = pRStack_a8->super._scrollDelta_k__BackingField.y;
												pRStack_90->super._scrollDelta_k__BackingField.x = fVar2;
												uVar8 = *(undefined4 *)((longlong) &pRStack_a8->super._pointerCurrentRaycast_k__BackingField.m_GameObject + 4);
												uVar9 = *(undefined4 *)&pRStack_a8->super._pointerCurrentRaycast_k__BackingField.module;
												uVar10 = *(undefined4 *)((longlong) &pRStack_a8->super._pointerCurrentRaycast_k__BackingField.module + 4);
												fVar2 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.distance;
												fVar11 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.index;
												iVar30 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.depth;
												iVar12 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingGroupID;
												iVar13 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingGroupOrder;
												iVar14 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingLayer;
												iVar15 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingOrder;
												fVar16 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.x;
												fVar17 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.y;
												fVar18 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.z;
												fVar19 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.x;
												fVar20 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.y;
												fVar21 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.z;
												fVar22 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.screenPosition.x;
												fVar23 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.screenPosition.y;
												iVar24 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.displayIndex;
												*(undefined4 *)&pRStack_90->super._pointerCurrentRaycast_k__BackingField.m_GameObject = *(undefined4 *)&pRStack_a8->super._pointerCurrentRaycast_k__BackingField.m_GameObject;
												*(undefined4 *)((longlong) &pRStack_90->super._pointerCurrentRaycast_k__BackingField.m_GameObject + 4) = uVar8;
												*(undefined4 *)&pRStack_90->super._pointerCurrentRaycast_k__BackingField.module = uVar9;
												*(undefined4 *)((longlong) &pRStack_90->super._pointerCurrentRaycast_k__BackingField.module + 4) = uVar10;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.distance = fVar2;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.index = fVar11;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.depth = iVar30;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.sortingGroupID = iVar12;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.sortingGroupOrder = iVar13;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.sortingLayer = iVar14;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.sortingOrder = iVar15;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.worldPosition.x = fVar16;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.worldPosition.y = fVar17;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.worldPosition.z = fVar18;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.worldNormal.x = fVar19;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.worldNormal.y = fVar20;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.worldNormal.z = fVar21;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.screenPosition.x = fVar22;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.screenPosition.y = fVar23;
												pRStack_90->super._pointerCurrentRaycast_k__BackingField.displayIndex = iVar24;
												thunk_FUN_180331db0(&pRStack_90->super._pointerCurrentRaycast_k__BackingField,0);
												pRVar26->super._pointerEnter_k__BackingField = pRVar25->super._pointerEnter_k__BackingField;
												thunk_FUN_180331db0(&pRVar26->super._pointerEnter_k__BackingField);
												uVar32 = uStack_a0;
												if (pRStack_90 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
													pRStack_90->super._button_k__BackingField = 2;
													iVar39 = 3;
													do {
														pRVar4 = pRVar31->klass;
														uVar37 = 0;
														uVar38._0_1_ = (pRVar4->_2).rank;
														uVar38._1_1_ = (pRVar4->_2).minimumAlignment;
														if (uVar38 != 0) {
															pIVar5 = (pRVar4->_1).interfaceOffsets;
															do {
																if (pIVar5[uVar37].interfaceType == (Il2CppClass *)Rewired_UI_IMouseInputSource_TypeInfo) {
																	pVVar34 = pRVar4->vtable + (pIVar5[uVar37].offset + 3);
																	goto LAB_1805e2a69;
																}
																uVar37 = uVar37 + 1;
															} while (uVar37 < uVar38);
														}
														pVVar34 = (VirtualInvokeData *)FUN_1802b2550(pRVar31,Rewired_UI_IMouseInputSource_TypeInfo,3);
	LAB_1805e2a69:
														iVar29 = (*pVVar34->methodPtr)(pRVar31,pVVar34->method);
														if (iVar29 <= iVar39) {
															pRVar36 = this->m_MouseState;
															iVar30 = Rewired_Integration_UnityUI_RewiredPointerInputModule__StateForMouseButton(this,playerId,mouseIndex,0);
															pRVar25 = pRStack_a8;
															uVar32 = uStack_a0;
															if (((pRVar36 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)0x0) && (pRVar35 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(pRVar36,0),uVar32 = uStack_a0,pRVar35 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0)) && (pRVar6 = pRVar35->m_EventData,pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)) {
																pRVar6->buttonState = iVar30;
																pRVar6 = pRVar35->m_EventData;
																if (pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0) {
																	pRVar6->buttonData = pRVar25;
																	thunk_FUN_180331db0(&pRVar6->buttonData,pRVar25);
																	pRVar36 = this->m_MouseState;
																	iVar30 = Rewired_Integration_UnityUI_RewiredPointerInputModule__StateForMouseButton(this,playerId,mouseIndex,1);
																	pRVar25 = pRStack_98;
																	uVar32 = uStack_a0;
																	if (((pRVar36 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)0x0) && (pRVar35 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(pRVar36,1),uVar32 = uStack_a0,pRVar35 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0)) && (pRVar6 = pRVar35->m_EventData,pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)) {
																		pRVar6->buttonState = iVar30;
																		pRVar6 = pRVar35->m_EventData;
																		if (pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0) {
																			pRVar6->buttonData = pRVar25;
																			thunk_FUN_180331db0(&pRVar6->buttonData,pRVar25);
																			pRVar36 = this->m_MouseState;
																			iVar30 = Rewired_Integration_UnityUI_RewiredPointerInputModule__StateForMouseButton(this,playerId,mouseIndex,2);
																			pRVar25 = pRStack_90;
																			uVar32 = uStack_a0;
																			if (((pRVar36 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)0x0) && (pRVar35 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(pRVar36,2),uVar32 = uStack_a0,pRVar35 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0)) && (pRVar6 = pRVar35->m_EventData,pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)) {
																				pRVar6->buttonState = iVar30;
																				pRVar6 = pRVar35->m_EventData;
																				if (pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0) {
																					pRVar6->buttonData = pRVar25;
																					thunk_FUN_180331db0(&pRVar6->buttonData,pRVar25);
																					iVar39 = 3;
																					goto LAB_1805e2d16;
																				}
																			}
																		}
																	}
																}
															}
															break;
														}
														Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData(this,playerId,mouseIndex,iVar39 + -0x7fffff80,&pRStack_88,true,0);
														pRVar26 = pRStack_88;
														pRVar25 = pRStack_a8;
														uVar32 = uStack_a0;
														if (pRStack_a8 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) break;
														fVar2 = pRStack_a8->super._position_k__BackingField.y;
														if (pRStack_88 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) break;
														pRStack_88->super._position_k__BackingField.x = pRStack_a8->super._position_k__BackingField.x;
														pRStack_88->super._position_k__BackingField.y = fVar2;
														fVar2 = pRStack_a8->super._delta_k__BackingField.x;
														pRStack_88->super._delta_k__BackingField.y = pRStack_a8->super._delta_k__BackingField.y;
														pRStack_88->super._delta_k__BackingField.x = fVar2;
														fVar2 = pRStack_a8->super._scrollDelta_k__BackingField.x;
														pRStack_88->super._scrollDelta_k__BackingField.y = pRStack_a8->super._scrollDelta_k__BackingField.y;
														pRStack_88->super._scrollDelta_k__BackingField.x = fVar2;
														uVar8 = *(undefined4 *)((longlong) &pRStack_a8->super._pointerCurrentRaycast_k__BackingField.m_GameObject + 4);
														uVar9 = *(undefined4 *)&pRStack_a8->super._pointerCurrentRaycast_k__BackingField.module;
														uVar10 = *(undefined4 *)((longlong) &pRStack_a8->super._pointerCurrentRaycast_k__BackingField.module + 4);
														fVar2 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.distance;
														fVar11 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.index;
														iVar30 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.depth;
														iVar12 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingGroupID;
														iVar13 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingGroupOrder;
														iVar14 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingLayer;
														iVar15 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.sortingOrder;
														fVar16 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.x;
														fVar17 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.y;
														fVar18 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldPosition.z;
														fVar19 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.x;
														fVar20 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.y;
														fVar21 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.worldNormal.z;
														fVar22 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.screenPosition.x;
														fVar23 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.screenPosition.y;
														iVar24 = pRStack_a8->super._pointerCurrentRaycast_k__BackingField.displayIndex;
														*(undefined4 *)&pRStack_88->super._pointerCurrentRaycast_k__BackingField.m_GameObject = *(undefined4 *)&pRStack_a8->super._pointerCurrentRaycast_k__BackingField.m_GameObject;
														*(undefined4 *)((longlong) &pRStack_88->super._pointerCurrentRaycast_k__BackingField.m_GameObject + 4) = uVar8;
														*(undefined4 *)&pRStack_88->super._pointerCurrentRaycast_k__BackingField.module = uVar9;
														*(undefined4 *)((longlong) &pRStack_88->super._pointerCurrentRaycast_k__BackingField.module + 4) = uVar10;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.distance = fVar2;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.index = fVar11;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.depth = iVar30;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.sortingGroupID = iVar12;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.sortingGroupOrder = iVar13;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.sortingLayer = iVar14;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.sortingOrder = iVar15;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.worldPosition.x = fVar16;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.worldPosition.y = fVar17;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.worldPosition.z = fVar18;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.worldNormal.x = fVar19;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.worldNormal.y = fVar20;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.worldNormal.z = fVar21;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.screenPosition.x = fVar22;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.screenPosition.y = fVar23;
														pRStack_88->super._pointerCurrentRaycast_k__BackingField.displayIndex = iVar24;
														thunk_FUN_180331db0(&pRStack_88->super._pointerCurrentRaycast_k__BackingField,0);
														pRVar26->super._pointerEnter_k__BackingField = pRVar25->super._pointerEnter_k__BackingField;
														thunk_FUN_180331db0(&pRVar26->super._pointerEnter_k__BackingField);
														uVar32 = uStack_a0;
														if (pRStack_88 == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) break;
														iVar39 = iVar39 + 1;
														pRStack_88->super._button_k__BackingField = -1;
													} while( true );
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
	LAB_1805e2e79:
		uStack_a0 = uVar32;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		pRVar36 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)(*pcVar7)();
		return pRVar36;
	LAB_1805e2d16:
		pRVar4 = pRVar31->klass;
		uVar38 = 0;
		uVar37._0_1_ = (pRVar4->_2).rank;
		uVar37._1_1_ = (pRVar4->_2).minimumAlignment;
		if (uVar37 != 0) {
			pIVar5 = (pRVar4->_1).interfaceOffsets;
			do {
				if (pIVar5[uVar38].interfaceType == (Il2CppClass *)Rewired_UI_IMouseInputSource_TypeInfo) {
					pVVar34 = pRVar4->vtable + (pIVar5[uVar38].offset + 3);
					goto LAB_1805e2d79;
				}
				uVar38 = uVar38 + 1;
			} while (uVar38 < uVar37);
		}
		pVVar34 = (VirtualInvokeData *)FUN_1802b2550(pRVar31,Rewired_UI_IMouseInputSource_TypeInfo,3);
	LAB_1805e2d79:
		iVar29 = (*pVVar34->methodPtr)(pRVar31,pVVar34->method);
		if (iVar29 <= iVar39) {
			return this->m_MouseState;
		}
		Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData(this,playerId,mouseIndex,iVar39 + -0x7fffff80,&pRStack_80,false,0);
		pRVar36 = this->m_MouseState;
		iVar30 = Rewired_Integration_UnityUI_RewiredPointerInputModule__StateForMouseButton(this,playerId,mouseIndex,iVar39);
		pRVar25 = pRStack_80;
		uVar32 = uStack_a0;
		if (((pRVar36 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)0x0) || (pRVar35 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(pRVar36,iVar39), uVar32 = uStack_a0,pRVar35 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0)) || (pRVar6 = pRVar35->m_EventData,pRVar6 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)) goto LAB_1805e2e79;
		pRVar6->buttonState = iVar30;
		pRVar6 = pRVar35->m_EventData;
		if (pRVar6 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0) goto LAB_1805e2e79;
		pRVar6->buttonData = pRVar25;
		thunk_FUN_180331db0(&pRVar6->buttonData,pRVar25);
		iVar39 = iVar39 + 1;
		goto LAB_1805e2d16;
	}

	// RVA: 0x5E1FB0 Offset: 0x5E13B0 VA: 0x1805E1FB0
	protected PlayerPointerEventData GetLastPointerEventData(int playerId, int pointerIndex, int pointerTypeId, bool ignorePointerTypeId, PointerEventType pointerEventType)
	{
		// Ghidra: Rewired_Integration_UnityUI_PlayerPointerEventData_o * Rewired_Integration_UnityUI_RewiredPointerInputModule__GetLastPointerEventData(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t playerId, int32_t pointerIndex, int32_t pointerTypeId, bool ignorePointerTypeId, int32_t pointerEventType, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__object__o *__this_00;
		code *pcVar1;
		bool bVar2;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar3;
		Il2CppObject *pIStack_88;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRStack_80;
		undefined8 uStack_78;
		undefined *puStack_70;
		undefined4 uStack_68;
		undefined4 uStack_64;
		int32_t iStack_60;
		int32_t iStack_5c;
		undefined4 uStack_58;
		undefined4 uStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		undefined8 uStack_48;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		undefined4 uStack_28;
		undefined4 uStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		undefined8 uStack_18;

		if (DAT_183442c61 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int,_PlayerPointerEventData>_get_Value__);
			DAT_183442c61 = '\x01';
		}
		pRStack_80 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
		pIStack_88 = (Il2CppObject *)0x0;
		if (ignorePointerTypeId) {
			__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)this->m_PlayerPointerData;
			if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
	LAB_1805e21a1:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pRVar3 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)(*pcVar1)();
				return pRVar3;
			}
			bVar2 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue(__this_00,playerId,&pIStack_88,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TryGetValue__);
			if (bVar2) {
				if (pIStack_88 == (Il2CppObject *)0x0) goto LAB_1805e21a1;
				if ((uint)pointerIndex < *(uint *)&pIStack_88[1].monitor) {
					if ((&pIStack_88[2].klass)[pointerIndex] == (Il2CppClass *)0x0) goto LAB_1805e21a1;
					System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_38,(System_Collections_Generic_Dictionary_int__long__o *)(&pIStack_88[2].klass)[pointerIndex],(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__);
					uStack_68 = uStack_38;
					uStack_64 = uStack_34;
					iStack_60 = iStack_30;
					iStack_5c = iStack_2c;
					uStack_58 = uStack_28;
					uStack_54 = uStack_24;
					uStack_50 = uStack_20;
					uStack_4c = uStack_1c;
					uStack_48._0_4_ = (int32_t)uStack_18;
					uStack_48._4_4_ = uStack_18._4_4_;
					uStack_78 = 0;
					puStack_70 = (undefined *)&uStack_68;
					bVar2 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_68,(MethodInfo_10DE600 *)Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__);
					if (bVar2) {
						pRVar3 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)CONCAT44(uStack_4c,uStack_50);
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__);
						return pRVar3;
					}
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__);
				}
			}
			pRStack_80 = (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0;
		}
		else {
			Rewired_Integration_UnityUI_RewiredPointerInputModule__GetPointerData(this,playerId,pointerIndex,pointerTypeId,&pRStack_80,false,pointerEventType);
		}
		return pRStack_80;
	}

	// RVA: 0x5E4010 Offset: 0x5E3410 VA: 0x1805E4010
	private static bool ShouldStartDrag(Vector2 pressPos, Vector2 currentPos, float threshold, bool useDragThreshold)
	{
		// Ghidra: bool UnityEngine_EventSystems_PointerInputModule__ShouldStartDrag__ICF2(UnityEngine_Vector2_o pressPos, UnityEngine_Vector2_o currentPos, float threshold, bool useDragThreshold, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (useDragThreshold) {
			fStack_18 = pressPos.x;
			fStack_14 = pressPos.y;
			fStack_10 = currentPos.x;
			fStack_c = currentPos.y;
			return threshold * threshold <= (fStack_14 - fStack_c) * (fStack_14 - fStack_c) + (fStack_18 - fStack_10) * (fStack_18 - fStack_10);
		}
		return true;
	}

	// RVA: 0x5E3D00 Offset: 0x5E3100 VA: 0x1805E3D00 Slot: 31
	protected virtual void ProcessMove(PlayerPointerEventData pointerEvent)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__ProcessMove(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, Rewired_Integration_UnityUI_PlayerPointerEventData_o *pointerEvent, MethodInfo *method )
		code *pcVar1;
		char cVar2;
		Rewired_UI_IMouseInputSource_o *pRVar3;
		undefined8 uVar4;
		System_NotImplementedException_o *__this_00;
		UnityEngine_GameObject_o *newEnterTarget;

		if (DAT_183442c62 == '\0') {
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			DAT_183442c62 = '\x01';
		}
		if (pointerEvent != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
			if (pointerEvent->_sourceType_k__BackingField == 0) {
				pRVar3 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource(this,pointerEvent->_playerId_k__BackingField,pointerEvent->_inputSourceIndex_k__BackingField);
				if (((pRVar3 == (Rewired_UI_IMouseInputSource_o *)0x0) || (cVar2 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo), cVar2 == '\0')) || (cVar2 = FUN_180001de0(2,Rewired_UI_IMouseInputSource_TypeInfo), cVar2 != '\0')) {
					newEnterTarget = (UnityEngine_GameObject_o *)0x0;
				}
				else {
					newEnterTarget = pointerEvent->super._pointerCurrentRaycast_k__BackingField.m_GameObject;
				}
			}
			else {
				if (pointerEvent->_sourceType_k__BackingField != 1) {
					uVar4 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
					__this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar4);
					System_NotImplementedException___ctor(__this_00);
					uVar4 = thunk_FUN_1802c04e0(&Method_Rewired_Integration_UnityUI_RewiredPointerInputModule_ProcessMove__);
					FUN_1802b56d0(__this_00,uVar4);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				newEnterTarget = pointerEvent->super._pointerCurrentRaycast_k__BackingField.m_GameObject;
			}
			UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter((UnityEngine_EventSystems_BaseInputModule_o *)this,(UnityEngine_EventSystems_PointerEventData_o *)pointerEvent,newEnterTarget);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5E39F0 Offset: 0x5E2DF0 VA: 0x1805E39F0 Slot: 32
	protected virtual void ProcessDrag(PlayerPointerEventData pointerEvent)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__ProcessDrag(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, Rewired_Integration_UnityUI_PlayerPointerEventData_o *pointerEvent, MethodInfo *method )
		UnityEngine_Object_o *pUVar1;
		UnityEngine_EventSystems_EventSystem_o *pUVar2;
		UnityEngine_GameObject_o *pUVar3;
		UnityEngine_Object_o *y;
		code *pcVar4;
		bool bVar5;
		char cVar6;
		Rewired_UI_IMouseInputSource_o *pRVar7;
		UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *functor;
		float fVar8;
		float fVar9;
		float fVar10;

		if (DAT_183442c63 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IBeginDragHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IDragHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
			FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442c63 = '\x01';
		}
		if (pointerEvent != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
			bVar5 = UnityEngine_EventSystems_PointerEventData__IsPointerMoving((UnityEngine_EventSystems_PointerEventData_o *)pointerEvent);
			if (!bVar5) {
				return;
			}
			pUVar1 = (UnityEngine_Object_o *)pointerEvent->super._pointerDrag_k__BackingField;
			bVar5 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				return;
			}
			if (pointerEvent->_sourceType_k__BackingField == 0) {
				pRVar7 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource(this,pointerEvent->_playerId_k__BackingField,pointerEvent->_inputSourceIndex_k__BackingField);
				if (pRVar7 == (Rewired_UI_IMouseInputSource_o *)0x0) {
					return;
				}
				cVar6 = FUN_180001de0(2,Rewired_UI_IMouseInputSource_TypeInfo,pRVar7);
				if (cVar6 != '\0') {
					return;
				}
				cVar6 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo);
				if (cVar6 == '\0') {
					return;
				}
			}
			if (pointerEvent->super._dragging_k__BackingField == false) {
				pUVar2 = this->super.m_EventSystem;
				if (pUVar2 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e3cf6;
				fVar10 = (float)pUVar2->m_DragThreshold;
				if ((pointerEvent->super._useDragThreshold_k__BackingField == false) || (fVar9 = pointerEvent->super._pressPosition_k__BackingField.x - pointerEvent->super._position_k__BackingField.x,fVar8 = pointerEvent->super._pressPosition_k__BackingField.y - pointerEvent->super._position_k__BackingField.y,fVar10 * fVar10 <= fVar8 * fVar8 + fVar9 * fVar9)) {
					pUVar3 = pointerEvent->super._pointerDrag_k__BackingField;
					if (DAT_183442cdd == '\0') {
						FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
						DAT_183442cdd = '\x01';
					}
					UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar3,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_BeginDragHandler,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IBeginDragHandler>__);
					pointerEvent->super._dragging_k__BackingField = true;
				}
				if (pointerEvent->super._dragging_k__BackingField == false) {
					return;
				}
			}
			pUVar1 = (UnityEngine_Object_o *)pointerEvent->super.m_PointerPress;
			y = (UnityEngine_Object_o *)pointerEvent->super._pointerDrag_k__BackingField;
			bVar5 = UnityEngine_Object__op_Inequality(pUVar1,y);
			if (bVar5) {
				pUVar3 = pointerEvent->super.m_PointerPress;
				functor = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da9a0(0);
				UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar3,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,functor,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
				pointerEvent->super._eligibleForClick_k__BackingField = false;
				UnityEngine_EventSystems_PointerEventData__set_pointerPress((UnityEngine_EventSystems_PointerEventData_o *)pointerEvent,(UnityEngine_GameObject_o *)0x0);
				pointerEvent->super._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)0x0;
				thunk_FUN_180331db0(&pointerEvent->super._rawPointerPress_k__BackingField,0);
			}
			pUVar3 = pointerEvent->super._pointerDrag_k__BackingField;
			if (DAT_183442cdf == '\0') {
				FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
				DAT_183442cdf = '\x01';
			}
			UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar3,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_DragHandler,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IDragHandler>__);
			return;
		}
	LAB_1805e3cf6:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5E37F0 Offset: 0x5E2BF0 VA: 0x1805E37F0 Slot: 20
	public override bool IsPointerOverGameObject(int pointerTypeId)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule__IsPointerOverGameObject(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t pointerTypeId, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__long__o *__this_00;
		System_Collections_Generic_Dictionary_int__object__o *__this_01;
		Il2CppClass *x;
		code *pcVar1;
		longlong lVar2;
		bool bVar3;
		undefined uVar4;
		uint uVar5;
		Il2CppObject *pIStackX_8;
		undefined4 uStack_70;
		undefined4 uStack_6c;
		int32_t iStack_68;
		int32_t iStack_64;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		undefined4 uStack_58;
		undefined4 uStack_54;
		undefined8 uStack_50;
		undefined4 uStack_48;
		undefined4 uStack_44;
		int32_t iStack_40;
		int32_t iStack_3c;
		undefined4 uStack_38;
		undefined4 uStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		undefined8 uStack_28;

		if (DAT_183442c64 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Value__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442c64 = '\x01';
		}
		pIStackX_8 = (Il2CppObject *)0x0;
		__this_00 = (System_Collections_Generic_Dictionary_int__long__o *)this->m_PlayerPointerData;
		if (__this_00 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
			FUN_1802b5710();
	LAB_1805e39d4:
			FUN_1802b5700();
	LAB_1805e39d9:
			FUN_1802b5710();
	LAB_1805e39de:
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_48,__this_00,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__);
			uStack_70 = uStack_48;
			uStack_6c = uStack_44;
			iStack_68 = iStack_40;
			iStack_64 = iStack_3c;
			uStack_60 = uStack_38;
			uStack_5c = uStack_34;
			uStack_58 = uStack_30;
			uStack_54 = uStack_2c;
			uStack_50._0_4_ = (int32_t)uStack_28;
			uStack_50._4_4_ = uStack_28._4_4_;
			while( true ) {
				bVar3 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_70,(MethodInfo_10DE600 *)Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__);
				if (!bVar3) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__);
					return false;
				}
				lVar2 = CONCAT44(uStack_54,uStack_58);
				uVar5 = 0;
				if (lVar2 == 0) break;
				for (; (int)uVar5 < (int)*(uint *)(lVar2 + 0x18); uVar5 = uVar5 + 1) {
					if (*(uint *)(lVar2 + 0x18) <= uVar5) goto LAB_1805e39d4;
					__this_01 = *(System_Collections_Generic_Dictionary_int__object__o **)(lVar2 + 0x20 + (longlong)(int)uVar5 * 8);
					if (__this_01 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto LAB_1805e39de;
					bVar3 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue(__this_01,pointerTypeId,&pIStackX_8,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_TryGetValue__);
					if (bVar3) {
						if (pIStackX_8 == (Il2CppObject *)0x0) goto LAB_1805e39d9;
						x = pIStackX_8[2].klass;
						bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
						if (bVar3) {
							Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__);
							return true;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		uVar4 = (*pcVar1)();
		return (bool)uVar4;
	}

	// RVA: 0x5E1940 Offset: 0x5E0D40 VA: 0x1805E1940
	protected void ClearSelection()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__ClearSelection(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__long__o *pSVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		UnityEngine_EventSystems_EventSystem_o *__this_01;
		code *pcVar2;
		longlong lVar3;
		bool bVar4;
		UnityEngine_EventSystems_BaseEventData_o *pointer;
		uint uVar5;
		undefined auStack_b8 [8];
		int32_t iStack_b0;
		int32_t iStack_ac;
		undefined auStack_a8 [8];
		undefined8 uStack_a0;
		undefined8 uStack_98;
		undefined4 uStack_90;
		undefined4 uStack_8c;
		int32_t iStack_88;
		int32_t iStack_84;
		undefined4 uStack_80;
		undefined4 uStack_7c;
		undefined4 uStack_78;
		undefined4 uStack_74;
		undefined8 uStack_70;
		undefined4 uStack_68;
		undefined4 uStack_64;
		int32_t iStack_60;
		int32_t iStack_5c;
		undefined4 uStack_58;
		undefined4 uStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		undefined8 uStack_48;

		if (DAT_183442c65 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int,_PlayerPointerEventData>_get_Value__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Value__);
			DAT_183442c65 = '\x01';
		}
		_auStack_b8 = (Il2CppObject)ZEXT816(0);
		_auStack_a8 = (System_Collections_Generic_KeyValuePair_TKey__TValue__Fields)ZEXT816(0);
		uStack_98._0_4_ = 0;
		uStack_98._4_4_ = 0;
		pointer = (UnityEngine_EventSystems_BaseEventData_o *)this->GetBaseEventData() /*virtual slot 19*/;
		pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)this->m_PlayerPointerData;
		if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
			System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_90,pSVar1,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__);
			uStack_68 = uStack_90;
			uStack_64 = uStack_8c;
			iStack_60 = iStack_88;
			iStack_5c = iStack_84;
			uStack_58 = uStack_80;
			uStack_54 = uStack_7c;
			uStack_50 = uStack_78;
			uStack_4c = uStack_74;
			uStack_48._0_4_ = (int32_t)uStack_70;
			uStack_48._4_4_ = uStack_70._4_4_;
			while( true ) {
				bVar4 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_68,(MethodInfo_10DE600 *)Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__);
				if (!bVar4) break;
				lVar3 = CONCAT44(uStack_4c,uStack_50);
				uVar5 = 0;
				if (lVar3 == 0) goto LAB_1805e1c7f;
				for (; (int)uVar5 < (int)*(uint *)(lVar3 + 0x18); uVar5 = uVar5 + 1) {
					if (*(uint *)(lVar3 + 0x18) <= uVar5) goto LAB_1805e1c65;
					pSVar1 = *(System_Collections_Generic_Dictionary_int__long__o **)(lVar3 + 0x20 + (longlong)(int)uVar5 * 8);
					if (pSVar1 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_1805e1c7a;
					System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_90,pSVar1,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__);
					auStack_b8._4_4_ = uStack_8c;
					auStack_b8._0_4_ = uStack_90;
					iStack_b0 = iStack_88;
					iStack_ac = iStack_84;
					auStack_a8._4_4_ = uStack_7c;
					auStack_a8._0_4_ = uStack_80;
					uStack_a0._0_4_ = uStack_78;
					uStack_a0._4_4_ = uStack_74;
					uStack_98._0_4_ = (int32_t)uStack_70;
					uStack_98._4_4_ = uStack_70._4_4_;
					while( true ) {
						bVar4 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_b8,(MethodInfo_10DE600 *)Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__);
						if (!bVar4) break;
						UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter((UnityEngine_EventSystems_BaseInputModule_o *)this,uStack_a0,(UnityEngine_GameObject_o *)0x0);
					}
					Mathk__Log__ICF1633((Il2CppObject *)auStack_b8,Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__);
					if (*(uint *)(lVar3 + 0x18) <= uVar5) goto LAB_1805e1c70;
					__this_00 = *(System_Collections_Generic_Dictionary_TKey__TValue__o **)(lVar3 + 0x20 + (longlong)(int)uVar5 * 8);
					if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1805e1c75;
					System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(__this_00,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_Clear__);
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__);
			__this_01 = this->super.m_EventSystem;
			if (__this_01 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(__this_01,(UnityEngine_GameObject_o *)0x0,pointer);
				return;
			}
		}
		FUN_1802b5710();
	LAB_1805e1c65:
		FUN_1802b5700();
		FUN_1802b1490();
	LAB_1805e1c70:
		FUN_1802b5700();
	LAB_1805e1c75:
		FUN_1802b5710();
	LAB_1805e1c7a:
		FUN_1802b5710();
	LAB_1805e1c7f:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5E4130 Offset: 0x5E3530 VA: 0x1805E4130 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Rewired_Integration_UnityUI_RewiredPointerInputModule__ToString(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__long__o *pSVar1;
		code *pcVar2;
		longlong lVar3;
		longlong *plVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		bool bVar7;
		System_Type_o *pSVar8;
		System_String_o *str1;
		System_String_o *pSVar9;
		System_Text_StringBuilder_o *__this_00;
		uint auStackX_18 [2];
		undefined4 auStackX_20 [2];
		undefined auStack_b8 [8];
		int32_t iStack_b0;
		int32_t iStack_ac;
		undefined auStack_a8 [8];
		undefined4 uStack_a0;
		undefined4 uStack_9c;
		undefined8 uStack_98;
		undefined4 uStack_90;
		undefined4 uStack_8c;
		int32_t iStack_88;
		int32_t iStack_84;
		undefined4 uStack_80;
		undefined4 uStack_7c;
		undefined4 uStack_78;
		undefined4 uStack_74;
		undefined8 uStack_70;
		undefined4 uStack_68;
		undefined4 uStack_64;
		int32_t iStack_60;
		int32_t iStack_5c;
		undefined4 uStack_58;
		undefined4 uStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		undefined8 uStack_48;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		undefined4 uStack_28;
		undefined4 uStack_24;

		if (DAT_183442c66 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Key__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int,_PlayerPointerEventData>_get_Key__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int,_PlayerPointerEventData>_get_Value__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<int,_Dictionary<int,_PlayerPointerEventData>[]>_get_Value__);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15484/*"<B>Pointer Index:</b> "*/);
			FUN_1802b54c0(&StringLiteral_15477/*"<B>Player Id:</b> "*/);
			FUN_1802b54c0(&StringLiteral_15876/*"<b>Pointer Input Module of type: </b>"*/);
			FUN_1802b54c0(&StringLiteral_15470/*"<B>Button Id:</b> "*/);
			DAT_183442c66 = '\x01';
		}
		auStackX_20[0] = 0;
		auStackX_18[0] = 0;
		_auStack_b8 = (Il2CppObject)ZEXT816(0);
		uStack_98._0_4_ = 0;
		uStack_98._4_4_ = 0;
		_auStack_a8 = _auStack_b8;
		pSVar8 = System_Object__GetType((Il2CppObject *)this);
		pSVar9 = "<b>Pointer Input Module of type: </b>";
		str1 = (System_String_o *)0x0;
		if (pSVar8 != (System_Type_o *)0x0) {
			str1 = (System_String_o *)pSVar8->ToString() /*virtual slot 3*/;
		}
		pSVar9 = System_String__Concat(pSVar9,str1);
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_00,pSVar9);
		if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__AppendLine(__this_00);
			pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)this->m_PlayerPointerData;
			if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
				System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_90,pSVar1,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_GetEnumerator__);
				uStack_68 = uStack_90;
				uStack_64 = uStack_8c;
				iStack_60 = iStack_88;
				iStack_5c = iStack_84;
				uStack_58 = uStack_80;
				uStack_54 = uStack_7c;
				uStack_50 = uStack_78;
				uStack_4c = uStack_74;
				uStack_48._0_4_ = (int32_t)uStack_70;
				uStack_48._4_4_ = uStack_70._4_4_;
				while( true ) {
					bVar7 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_68,(MethodInfo_10DE600 *)Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_MoveNext__);
					uVar6 = uStack_4c;
					uVar5 = uStack_50;
					if (!bVar7) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,Method_System_Collections_Generic_Dictionary_Enumerator<int,_Dictionary<int,_PlayerPointerEventData>[]>_Dispose__);
						pSVar9 = (System_String_o *)__this_00->ToString() /*virtual slot 3*/;
						return pSVar9;
					}
					auStackX_20[0] = uStack_58;
					pSVar9 = System_Int32__ToString((int32_t)auStackX_20);
					pSVar9 = System_String__Concat("<B>Player Id:</b> ",pSVar9);
					System_Text_StringBuilder__AppendLine(__this_00,pSVar9);
					lVar3 = CONCAT44(uVar6,uVar5);
					auStackX_18[0] = 0;
					pSVar9 = (System_String_o *)0x0;
					if (lVar3 == 0) break;
					while ((int)pSVar9 < *(int *)(lVar3 + 0x18)) {
						pSVar9 = System_Int32__ToString((int32_t)auStackX_18);
						pSVar9 = System_String__Concat("<B>Pointer Index:</b> ",pSVar9);
						System_Text_StringBuilder__AppendLine(__this_00,pSVar9);
						if (*(uint *)(lVar3 + 0x18) <= auStackX_18[0]) goto LAB_1805e45cc;
						pSVar1 = *(System_Collections_Generic_Dictionary_int__long__o **)(lVar3 + 0x20 + (longlong)(int)auStackX_18[0] * 8);
						if (pSVar1 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_1805e45dd;
						System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_90,pSVar1,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<int,_PlayerPointerEventData>_GetEnumerator__);
						auStack_b8._4_4_ = uStack_8c;
						auStack_b8._0_4_ = uStack_90;
						iStack_b0 = iStack_88;
						iStack_ac = iStack_84;
						auStack_a8._4_4_ = uStack_7c;
						auStack_a8._0_4_ = uStack_80;
						uStack_a0 = uStack_78;
						uStack_9c = uStack_74;
						uStack_98._0_4_ = (int32_t)uStack_70;
						uStack_98._4_4_ = uStack_70._4_4_;
						while (bVar7 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_b8,(MethodInfo_10DE600 *)Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_MoveNext__), bVar7) {
							uStack_30 = auStack_a8._0_4_;
							uStack_2c = auStack_a8._4_4_;
							uStack_28 = uStack_a0;
							uStack_24 = uStack_9c;
							auStackX_20[0] = auStack_a8._0_4_;
							pSVar9 = System_Int32__ToString((int32_t)auStackX_20);
							pSVar9 = System_String__Concat("<B>Button Id:</b> ",pSVar9);
							System_Text_StringBuilder__AppendLine(__this_00,pSVar9);
							plVar4 = (longlong *)CONCAT44(uStack_24,uStack_28);
							if (plVar4 == (longlong *)0x0) goto LAB_1805e45d2;
							pSVar9 = (System_String_o *)(**(code **)(*plVar4 + 0x168))(plVar4,*(undefined8 *)(*plVar4 + 0x170));
							System_Text_StringBuilder__AppendLine(__this_00,pSVar9);
						}
						Mathk__Log__ICF1633((Il2CppObject *)auStack_b8,Method_System_Collections_Generic_Dictionary_Enumerator<int,_PlayerPointerEventData>_Dispose__);
						auStackX_18[0] = auStackX_18[0] + 1;
						pSVar9 = (System_String_o *)(ulonglong)auStackX_18[0];
					}
				}
				goto LAB_1805e45e2;
			}
		}
		FUN_1802b5710();
	LAB_1805e45cc:
		FUN_1802b5700();
	LAB_1805e45d2:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_1805e45dd:
		FUN_1802b5710();
	LAB_1805e45e2:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar2 = (code *)swi(3);
		pSVar9 = (System_String_o *)(*pcVar2)();
		return pSVar9;
	}

	// RVA: 0x5E1ED0 Offset: 0x5E12D0 VA: 0x1805E1ED0
	protected void DeselectIfSelectionChanged(GameObject currentOverGo, BaseEventData pointerEvent)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__DeselectIfSelectionChanged(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, UnityEngine_GameObject_o *currentOverGo, UnityEngine_EventSystems_BaseEventData_o *pointerEvent, MethodInfo *method)
		UnityEngine_EventSystems_EventSystem_o *pUVar1;
		UnityEngine_Object_o *y;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *x;

		if (DAT_183442c67 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
			FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442c67 = '\x01';
		}
		x = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> (currentOverGo,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
		pUVar1 = this->super.m_EventSystem;
		if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
			y = (UnityEngine_Object_o *)pUVar1->m_CurrentSelected;
			bVar3 = UnityEngine_Object__op_Inequality(x,y);
			if (bVar3) {
				pUVar1 = this->super.m_EventSystem;
				if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e1fa7;
				UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar1,(UnityEngine_GameObject_o *)0x0,pointerEvent);
			}
			return;
		}
	LAB_1805e1fa7:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5E1C90 Offset: 0x5E1090 VA: 0x1805E1C90
	protected void CopyFromTo(PointerEventData from, PointerEventData to)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule__CopyFromTo(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, UnityEngine_EventSystems_PointerEventData_o *from, UnityEngine_EventSystems_PointerEventData_o *to, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		ulonglong *puVar1;
		float fVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		code *pcVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		float fVar9;
		int32_t iVar10;
		int32_t iVar11;
		int32_t iVar12;
		int32_t iVar13;
		int32_t iVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		int32_t iVar23;
		uint uVar24;

		if (from != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
			fVar2 = from->_position_k__BackingField.y;
			if (to != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
				to->_position_k__BackingField.x = from->_position_k__BackingField.x;
				to->_position_k__BackingField.y = fVar2;
				fVar2 = from->_delta_k__BackingField.y;
				to->_delta_k__BackingField.x = from->_delta_k__BackingField.x;
				to->_delta_k__BackingField.y = fVar2;
				fVar2 = from->_scrollDelta_k__BackingField.y;
				to->_scrollDelta_k__BackingField.x = from->_scrollDelta_k__BackingField.x;
				to->_scrollDelta_k__BackingField.y = fVar2;
				uVar6 = *(undefined4 *)((longlong)&from->_pointerCurrentRaycast_k__BackingField.m_GameObject + 4);
				uVar7 = *(undefined4 *)&from->_pointerCurrentRaycast_k__BackingField.module;
				uVar8 = *(undefined4 *)((longlong)&from->_pointerCurrentRaycast_k__BackingField.module + 4);
				fVar2 = from->_pointerCurrentRaycast_k__BackingField.distance;
				fVar9 = from->_pointerCurrentRaycast_k__BackingField.index;
				iVar10 = from->_pointerCurrentRaycast_k__BackingField.depth;
				iVar11 = from->_pointerCurrentRaycast_k__BackingField.sortingGroupID;
				iVar12 = from->_pointerCurrentRaycast_k__BackingField.sortingGroupOrder;
				iVar13 = from->_pointerCurrentRaycast_k__BackingField.sortingLayer;
				iVar14 = from->_pointerCurrentRaycast_k__BackingField.sortingOrder;
				fVar15 = from->_pointerCurrentRaycast_k__BackingField.worldPosition.x;
				fVar16 = from->_pointerCurrentRaycast_k__BackingField.worldPosition.y;
				fVar17 = from->_pointerCurrentRaycast_k__BackingField.worldPosition.z;
				fVar18 = from->_pointerCurrentRaycast_k__BackingField.worldNormal.x;
				fVar19 = from->_pointerCurrentRaycast_k__BackingField.worldNormal.y;
				fVar20 = from->_pointerCurrentRaycast_k__BackingField.worldNormal.z;
				fVar21 = from->_pointerCurrentRaycast_k__BackingField.screenPosition.x;
				fVar22 = from->_pointerCurrentRaycast_k__BackingField.screenPosition.y;
				iVar23 = from->_pointerCurrentRaycast_k__BackingField.displayIndex;
				*(undefined4 *)&to->_pointerCurrentRaycast_k__BackingField.m_GameObject = *(undefined4 *)&from->_pointerCurrentRaycast_k__BackingField.m_GameObject;
				*(undefined4 *)((longlong)&to->_pointerCurrentRaycast_k__BackingField.m_GameObject + 4) = uVar6;
				*(undefined4 *)&to->_pointerCurrentRaycast_k__BackingField.module = uVar7;
				*(undefined4 *)((longlong)&to->_pointerCurrentRaycast_k__BackingField.module + 4) = uVar8;
				to->_pointerCurrentRaycast_k__BackingField.distance = fVar2;
				to->_pointerCurrentRaycast_k__BackingField.index = fVar9;
				to->_pointerCurrentRaycast_k__BackingField.depth = iVar10;
				to->_pointerCurrentRaycast_k__BackingField.sortingGroupID = iVar11;
				to->_pointerCurrentRaycast_k__BackingField.sortingGroupOrder = iVar12;
				to->_pointerCurrentRaycast_k__BackingField.sortingLayer = iVar13;
				to->_pointerCurrentRaycast_k__BackingField.sortingOrder = iVar14;
				to->_pointerCurrentRaycast_k__BackingField.worldPosition.x = fVar15;
				to->_pointerCurrentRaycast_k__BackingField.worldPosition.y = fVar16;
				to->_pointerCurrentRaycast_k__BackingField.worldPosition.z = fVar17;
				to->_pointerCurrentRaycast_k__BackingField.worldNormal.x = fVar18;
				to->_pointerCurrentRaycast_k__BackingField.worldNormal.y = fVar19;
				to->_pointerCurrentRaycast_k__BackingField.worldNormal.z = fVar20;
				to->_pointerCurrentRaycast_k__BackingField.screenPosition.x = fVar21;
				to->_pointerCurrentRaycast_k__BackingField.screenPosition.y = fVar22;
				to->_pointerCurrentRaycast_k__BackingField.displayIndex = iVar23;
				thunk_FUN_180331db0(&to->_pointerCurrentRaycast_k__BackingField,0);
				to->_pointerEnter_k__BackingField = from->_pointerEnter_k__BackingField;
				if (_DAT_183459b48 != 0) {
					uVar24 = (uint)((ulonglong)&to->_pointerEnter_k__BackingField >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar24 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar1;
						LOCK();
						uVar3 = *puVar1;
						if (uVar4 == uVar3) {
							*puVar1 = uVar4 | 1L << (uVar24 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5E4060 Offset: 0x5E3460 VA: 0x1805E4060
	protected PointerEventData.FramePressState StateForMouseButton(int playerId, int mouseIndex, int buttonId)
	{
		// Ghidra: int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule__StateForMouseButton(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, int32_t playerId, int32_t mouseIndex, int32_t buttonId, MethodInfo *method)
		byte bVar1;
		byte bVar2;
		int32_t iVar3;
		Rewired_UI_IMouseInputSource_o *pRVar4;

		if (DAT_183442c68 == '\0') {
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			DAT_183442c68 = '\x01';
		}
		pRVar4 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource(this,playerId,mouseIndex);
		if (pRVar4 == (Rewired_UI_IMouseInputSource_o *)0x0) {
			iVar3 = 3;
		}
		else {
			bVar1 = FUN_180002370(4,Rewired_UI_IMouseInputSource_TypeInfo,pRVar4,buttonId);
			bVar2 = FUN_180002370(5,Rewired_UI_IMouseInputSource_TypeInfo,pRVar4,buttonId);
			if ((bVar1 & bVar2) == 0) {
				if (bVar1 == 0) {
					iVar3 = 1;
					if (bVar2 == 0) {
						iVar3 = 3;
					}
				}
				else {
					iVar3 = 0;
				}
			}
			else {
				iVar3 = 2;
			}
		}
		return iVar3;
	}

	// RVA: 0x5E45F0 Offset: 0x5E39F0 VA: 0x1805E45F0
	protected void .ctor()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule___ctor(Rewired_Integration_UnityUI_RewiredPointerInputModule_o *this, MethodInfo *method)
		System_Collections_Generic_List_IMouseInputSource__o *__this_00;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *msg;
		System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *__this_02;

		if (DAT_183442c69 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<IMouseInputSource>_TypeInfo);
			FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_TypeInfo);
			DAT_183442c69 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_IMouseInputSource__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<IMouseInputSource>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<IMouseInputSource>__ctor__);
		this->m_MouseInputSourcesList = __this_00;
		thunk_FUN_180331db0(&this->m_MouseInputSourcesList,__this_00);
		__this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_01,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>__ctor__);
		this->m_PlayerPointerData = (System_Collections_Generic_Dictionary_int__Dictionary_int__PlayerPointerEventData_____o *)__this_01;
		thunk_FUN_180331db0(&this->m_PlayerPointerData,__this_01);
		msg = (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)thunk_FUN_1802f0450(Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_TypeInfo);
		if (DAT_183442c6d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo);
			DAT_183442c6d = '\x01';
		}
		__this_02 = (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__);
		msg->m_TrackedButtons = __this_02;
		thunk_FUN_180331db0(&msg->fields);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		this->m_MouseState = msg;
		thunk_FUN_180331db0(&this->m_MouseState);
		UnityEngine_EventSystems_BaseInputModule___ctor((UnityEngine_EventSystems_BaseInputModule_o *)this);
		return;
	}
}

// Namespace: 
protected class RewiredPointerInputModule.MouseState // TypeDefIndex: 1357
{
	// Fields
	private List<RewiredPointerInputModule.ButtonState> m_TrackedButtons; // 0x10

	// Methods

	// RVA: 0x5E09C0 Offset: 0x5DFDC0 VA: 0x1805E09C0
	public bool AnyPressesThisFrame()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__AnyPressesThisFrame(Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *this, MethodInfo *method)
		System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *pSVar1;
		longlong lVar2;
		code *pcVar3;
		undefined uVar4;
		int64_t iVar5;
		int index;

		if (DAT_183442c6a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__);
			DAT_183442c6a = '\x01';
		}
		index = 0;
		pSVar1 = this->m_TrackedButtons;
		while (pSVar1 != (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0) {
			if (pSVar1->_size <= index) {
				return false;
			}
			pSVar1 = this->m_TrackedButtons;
			if (((pSVar1 == (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__), iVar5 == 0)) || (lVar2 = *(longlong *)(iVar5 + 0x18), lVar2 == 0)) break;
			if ((*(int *)(lVar2 + 0x10) == 0) || (*(int *)(lVar2 + 0x10) == 2)) {
				return true;
			}
			index = index + 1;
			pSVar1 = this->m_TrackedButtons;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x5E0A70 Offset: 0x5DFE70 VA: 0x1805E0A70
	public bool AnyReleasesThisFrame()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__AnyReleasesThisFrame(Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *this, MethodInfo *method)
		System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *pSVar1;
		longlong lVar2;
		code *pcVar3;
		undefined uVar4;
		int64_t iVar5;
		int index;

		if (DAT_183442c6b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__);
			DAT_183442c6b = '\x01';
		}
		index = 0;
		pSVar1 = this->m_TrackedButtons;
		while (pSVar1 != (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0) {
			if (pSVar1->_size <= index) {
				return false;
			}
			pSVar1 = this->m_TrackedButtons;
			if (((pSVar1 == (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__), iVar5 == 0)) || (lVar2 = *(longlong *)(iVar5 + 0x18), lVar2 == 0)) break;
			if ((*(int *)(lVar2 + 0x10) == 1) || (*(int *)(lVar2 + 0x10) == 2)) {
				return true;
			}
			index = index + 1;
			pSVar1 = this->m_TrackedButtons;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x5E0B20 Offset: 0x5DFF20 VA: 0x1805E0B20
	public RewiredPointerInputModule.ButtonState GetButtonState(int button)
	{
		// Ghidra: Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o * Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *this, int32_t button , MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *pSVar3;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_array *pRVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		int64_t iVar7;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *msg;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *pRVar8;
		int index;

		if (DAT_183442c6c == '\0') {
			FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__);
			FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_TypeInfo);
			DAT_183442c6c = '\x01';
		}
		pSVar3 = this->m_TrackedButtons;
		index = 0;
		do {
			if (pSVar3 == (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0) {
	LAB_1805e0cc3:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				pRVar8 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)(*pcVar5)();
				return pRVar8;
			}
			if (pSVar3->_size <= index) {
	LAB_1805e0bfa:
				pRVar8 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)thunk_FUN_1802f0450(Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_TypeInfo);
				Mathk__Log__ICF1633((Il2CppObject *)pRVar8);
				if (pRVar8 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) {
					pRVar8->m_Button = button;
					msg = (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)thunk_FUN_1802f0450(Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_TypeInfo);
					Mathk__Log__ICF1633((Il2CppObject *)msg);
					pRVar8->m_EventData = msg;
					thunk_FUN_180331db0(&pRVar8->m_EventData,msg);
					pMVar6 = Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_Add__;
					pSVar3 = this->m_TrackedButtons;
					if (pSVar3 != (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0) {
						piVar1 = &pSVar3->_version;
						*piVar1 = *piVar1 + 1;
						pRVar4 = pSVar3->_items;
						if (pRVar4 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_array *)0x0) {
							uVar2 = pSVar3->_size;
							if (uVar2 < *(uint *)&pRVar4->max_length) {
								pSVar3->_size = uVar2 + 1;
								if (*(uint *)&pRVar4->max_length <= uVar2) {
									FUN_1802b5700();
									pcVar5 = (code *)swi(3);
									pRVar8 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)(*pcVar5)();
									return pRVar8;
								}
								pRVar4->m_Items[(int)uVar2] = pRVar8;
								thunk_FUN_180331db0(pRVar4->m_Items + (int)uVar2,pRVar8);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pRVar8,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
							}
							return pRVar8;
						}
					}
				}
				goto LAB_1805e0cc3;
			}
			pSVar3 = this->m_TrackedButtons;
			if ((pSVar3 == (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__), iVar7 == 0)) goto LAB_1805e0cc3;
			pSVar3 = this->m_TrackedButtons;
			if (*(int *)(iVar7 + 0x10) == button) {
				if (pSVar3 != (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)0x0) {
					pRVar8 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_get_Item__);
					if (pRVar8 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) {
						return pRVar8;
					}
					goto LAB_1805e0bfa;
				}
				goto LAB_1805e0cc3;
			}
			index = index + 1;
		} while( true );
	}

	// RVA: 0x5E0CD0 Offset: 0x5E00D0 VA: 0x1805E0CD0
	public void SetButtonState(int button, PointerEventData.FramePressState stateForMouseButton, PlayerPointerEventData data)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__SetButtonState(Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *this, int32_t button, int32_t stateForMouseButton, Rewired_Integration_UnityUI_PlayerPointerEventData_o *data, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *pRVar4;
		code *pcVar5;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *pRVar6;
		uint uVar7;

		pRVar6 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(this,button);
		if ((pRVar6 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) && (pRVar4 = pRVar6->m_EventData,pRVar4 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)) {
			pRVar4->buttonState = stateForMouseButton;
			pRVar4 = pRVar6->m_EventData;
			if (pRVar4 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0) {
				pRVar4->buttonData = data;
				if (_DAT_183459b48 != 0) {
					uVar7 = (uint)((ulonglong)&pRVar4->buttonData >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar3 = *puVar1;
						LOCK();
						uVar2 = *puVar1;
						if (uVar3 == uVar2) {
							*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
						}
						UNLOCK();
					} while (uVar3 != uVar2);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5E0D30 Offset: 0x5E0130 VA: 0x1805E0D30
	public void .ctor()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState___ctor(Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *this, MethodInfo *method)
		System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *__this_00;

		if (DAT_183442c6d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo);
			DAT_183442c6d = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__);
		this->m_TrackedButtons = __this_00;
		thunk_FUN_180331db0(&this->fields);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
public class RewiredPointerInputModule.MouseButtonEventData // TypeDefIndex: 1358
{
	// Fields
	public PointerEventData.FramePressState buttonState; // 0x10
	public PlayerPointerEventData buttonData; // 0x18

	// Methods

	// RVA: 0x5E0980 Offset: 0x5DFD80 VA: 0x1805E0980
	public bool PressedThisFrame()
	{
		// Ghidra: bool UnityEngine_EventSystems_PointerInputModule_MouseButtonEventData__PressedThisFrame__ICF2(UnityEngine_EventSystems_PointerInputModule_MouseButtonEventData_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (this->buttonState == 0) {
			return true;
		}
		return this->buttonState == 2;
	}

	// RVA: 0x5E09A0 Offset: 0x5DFDA0 VA: 0x1805E09A0
	public bool ReleasedThisFrame()
	{
		// Ghidra: bool McjQlNxEMWbTtbUlrizSwucUAAoO<bool>__GKZZpTAKKecBpyHMOOdsQHdPibYv__ICF3(McjQlNxEMWbTtbUlrizSwucUAAoO_bool__o *this, MethodInfo_5E09A0 *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (this->sHbEQuKEGDVQjwIgUgKjKetSCJSS == 1) {
			return true;
		}
		return this->sHbEQuKEGDVQjwIgUgKjKetSCJSS == 2;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
protected class RewiredPointerInputModule.ButtonState // TypeDefIndex: 1359
{
	// Fields
	private int m_Button; // 0x10
	private RewiredPointerInputModule.MouseButtonEventData m_EventData; // 0x18

	// Properties
	public RewiredPointerInputModule.MouseButtonEventData eventData { get; set; }
	public int button { get; set; }

	// Methods

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	public RewiredPointerInputModule.MouseButtonEventData get_eventData()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x5DAAA0 Offset: 0x5D9EA0 VA: 0x1805DAAA0
	public void set_eventData(RewiredPointerInputModule.MouseButtonEventData value)
	{
		// Ghidra: void TMPro_TMP_Asset__set_version__ICF231(TMPro_TMP_Asset_o *this, System_String_o *value, MethodInfo *method)
		// 注意: 这段机器码被 234 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_Version = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_Version >> 0xc);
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

	// RVA: 0x3A79D0 Offset: 0x3A6DD0 VA: 0x1803A79D0
	public int get_button()
	{
		// Ghidra: int32_t System_String__get_Length__ICF193(System_String_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_stringLength;
	}

	// RVA: 0x5D47F0 Offset: 0x5D3BF0 VA: 0x1805D47F0
	public void set_button(int value)
	{
		// Ghidra: void System_Guid_GuidResult__Init__ICF101(System_Guid_GuidResult_o *this, int32_t canThrow, MethodInfo *method)
		// 注意: 这段机器码被 101 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_throwStyle = canThrow;
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
private sealed class RewiredPointerInputModule.UnityInputSource : IMouseInputSource, ITouchInputSource // TypeDefIndex: 1360
{
	// Fields
	private Vector2 m_MousePosition; // 0x10
	private Vector2 m_MousePositionPrev; // 0x18
	private int m_LastUpdatedFrame; // 0x20

	// Properties
	private int Rewired.UI.IMouseInputSource.playerId { get; }
	private int Rewired.UI.ITouchInputSource.playerId { get; }
	private bool Rewired.UI.IMouseInputSource.enabled { get; }
	private bool Rewired.UI.IMouseInputSource.locked { get; }
	private int Rewired.UI.IMouseInputSource.buttonCount { get; }
	private Vector2 Rewired.UI.IMouseInputSource.screenPosition { get; }
	private Vector2 Rewired.UI.IMouseInputSource.screenPositionDelta { get; }
	private Vector2 Rewired.UI.IMouseInputSource.wheelDelta { get; }
	private bool Rewired.UI.ITouchInputSource.touchSupported { get; }
	private int Rewired.UI.ITouchInputSource.touchCount { get; }

	// Methods

	// RVA: 0x5EB9D0 Offset: 0x5EADD0 VA: 0x1805EB9D0 Slot: 4
	private int Rewired.UI.IMouseInputSource.get_playerId()
	{
		// Ghidra: int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_playerId__ICF2(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined8 uVar1;
		int32_t iVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector3_o UStack_18;

		iVar2 = UnityEngine_Time__get_frameCount();
		if (iVar2 != this->m_LastUpdatedFrame) {
			iVar2 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar2;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar3->x;
			uVar1._4_4_ = pUVar3->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		return 0;
	}

	// RVA: 0x5EB9D0 Offset: 0x5EADD0 VA: 0x1805EB9D0 Slot: 14
	private int Rewired.UI.ITouchInputSource.get_playerId()
	{
		// Ghidra: int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_playerId__ICF2(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined8 uVar1;
		int32_t iVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector3_o UStack_18;

		iVar2 = UnityEngine_Time__get_frameCount();
		if (iVar2 != this->m_LastUpdatedFrame) {
			iVar2 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar2;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar3->x;
			uVar1._4_4_ = pUVar3->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		return 0;
	}

	// RVA: 0x5EB910 Offset: 0x5EAD10 VA: 0x1805EB910 Slot: 5
	private bool Rewired.UI.IMouseInputSource.get_enabled()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_enabled(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		undefined8 uVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		iVar3 = UnityEngine_Time__get_frameCount();
		if (iVar3 != this->m_LastUpdatedFrame) {
			iVar3 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar3;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		bVar2 = UnityEngine_Input__get_mousePresent();
		return bVar2;
	}

	// RVA: 0x5EB970 Offset: 0x5EAD70 VA: 0x1805EB970 Slot: 6
	private bool Rewired.UI.IMouseInputSource.get_locked()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_locked(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		undefined8 uVar1;
		int32_t iVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector3_o UStack_18;

		iVar2 = UnityEngine_Time__get_frameCount();
		if (iVar2 != this->m_LastUpdatedFrame) {
			iVar2 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar2;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar3->x;
			uVar1._4_4_ = pUVar3->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		iVar2 = UnityEngine_Cursor__get_lockState();
		return iVar2 == 1;
	}

	// RVA: 0x5EB8B0 Offset: 0x5EACB0 VA: 0x1805EB8B0 Slot: 7
	private int Rewired.UI.IMouseInputSource.get_buttonCount()
	{
		// Ghidra: int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_buttonCount(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		undefined8 uVar1;
		int32_t iVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector3_o UStack_18;

		iVar2 = UnityEngine_Time__get_frameCount();
		if (iVar2 != this->m_LastUpdatedFrame) {
			iVar2 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar2;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar3->x;
			uVar1._4_4_ = pUVar3->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		return 3;
	}

	// RVA: 0x5EB760 Offset: 0x5EAB60 VA: 0x1805EB760 Slot: 8
	private bool Rewired.UI.IMouseInputSource.GetButtonDown(int button)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_GetButtonDown(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, int32_t button, MethodInfo *method)
		undefined8 uVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		iVar3 = UnityEngine_Time__get_frameCount();
		if (iVar3 != this->m_LastUpdatedFrame) {
			iVar3 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar3;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		bVar2 = UnityEngine_Input__GetMouseButtonDown(button);
		return bVar2;
	}

	// RVA: 0x5EB7D0 Offset: 0x5EABD0 VA: 0x1805EB7D0 Slot: 9
	private bool Rewired.UI.IMouseInputSource.GetButtonUp(int button)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_GetButtonUp(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, int32_t button, MethodInfo *method)
		undefined8 uVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		iVar3 = UnityEngine_Time__get_frameCount();
		if (iVar3 != this->m_LastUpdatedFrame) {
			iVar3 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar3;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		bVar2 = UnityEngine_Input__GetMouseButtonUp(button);
		return bVar2;
	}

	// RVA: 0x5EB840 Offset: 0x5EAC40 VA: 0x1805EB840 Slot: 10
	private bool Rewired.UI.IMouseInputSource.GetButton(int button)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_GetButton(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, int32_t button, MethodInfo *method)
		undefined8 uVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		iVar3 = UnityEngine_Time__get_frameCount();
		if (iVar3 != this->m_LastUpdatedFrame) {
			iVar3 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar3;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		bVar2 = UnityEngine_Input__GetMouseButton(button);
		return bVar2;
	}

	// RVA: 0x5EBAA0 Offset: 0x5EAEA0 VA: 0x1805EBAA0 Slot: 11
	private Vector2 Rewired.UI.IMouseInputSource.get_screenPosition()
	{
		// Ghidra: UnityEngine_Vector2_o Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_screenPosition(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		int32_t iVar1;
		UnityEngine_Vector3_o *pUVar2;
		UnityEngine_Vector2_Fields *pUVar3;
		UnityEngine_Vector3_o UStack_18;

		iVar1 = UnityEngine_Time__get_frameCount();
		if (iVar1 != this->m_LastUpdatedFrame) {
			iVar1 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar1;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar2 = UnityEngine_Input__get_mousePosition(&UStack_18);
			UStack_18.x = pUVar2->x;
			UStack_18.y = pUVar2->y;
			UStack_18.z = pUVar2->z;
			this->m_MousePosition.x = (float)UStack_18._0_8_;
			this->m_MousePosition.y = SUB84(UStack_18._0_8_,4);
		}
		pUVar3 = (UnityEngine_Vector2_Fields *)UnityEngine_Input__get_mousePosition(&UStack_18);
		return (UnityEngine_Vector2_o)*pUVar3;
	}

	// RVA: 0x5EBA30 Offset: 0x5EAE30 VA: 0x1805EBA30 Slot: 12
	private Vector2 Rewired.UI.IMouseInputSource.get_screenPositionDelta()
	{
		// Ghidra: UnityEngine_Vector2_o Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_screenPositionDelta(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		undefined8 uVar1;
		UnityEngine_Vector2_Fields UVar2;
		int32_t iVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		iVar3 = UnityEngine_Time__get_frameCount();
		if (iVar3 != this->m_LastUpdatedFrame) {
			iVar3 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar3;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		UVar2.y = this->m_MousePosition.y - this->m_MousePositionPrev.y;
		UVar2.x = this->m_MousePosition.x - this->m_MousePositionPrev.x;
		return (UnityEngine_Vector2_o)UVar2;
	}

	// RVA: 0x5EBB20 Offset: 0x5EAF20 VA: 0x1805EBB20 Slot: 13
	private Vector2 Rewired.UI.IMouseInputSource.get_wheelDelta()
	{
		// Ghidra: UnityEngine_Vector2_o Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_IMouseInputSource_get_wheelDelta(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		undefined8 uVar1;
		int32_t iVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector2_o UVar4;
		UnityEngine_Vector3_o UStack_18;

		iVar2 = UnityEngine_Time__get_frameCount();
		if (iVar2 != this->m_LastUpdatedFrame) {
			iVar2 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar2;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar3->x;
			uVar1._4_4_ = pUVar3->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		UVar4 = UnityEngine_Input__get_mouseScrollDelta();
		return (UnityEngine_Vector2_o)UVar4.fields;
	}

	// RVA: 0x5EBC90 Offset: 0x5EB090 VA: 0x1805EBC90 Slot: 15
	private bool Rewired.UI.ITouchInputSource.get_touchSupported()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_ITouchInputSource_get_touchSupported(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		undefined8 uVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		iVar3 = UnityEngine_Time__get_frameCount();
		if (iVar3 != this->m_LastUpdatedFrame) {
			iVar3 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar3;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar4 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		bVar2 = UnityEngine_Input__get_touchSupported();
		return bVar2;
	}

	// RVA: 0x5EBC30 Offset: 0x5EB030 VA: 0x1805EBC30 Slot: 16
	private int Rewired.UI.ITouchInputSource.get_touchCount()
	{
		// Ghidra: int32_t Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_ITouchInputSource_get_touchCount(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		undefined8 uVar1;
		int32_t iVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector3_o UStack_18;

		iVar2 = UnityEngine_Time__get_frameCount();
		if (iVar2 != this->m_LastUpdatedFrame) {
			iVar2 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar2;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar3->x;
			uVar1._4_4_ = pUVar3->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		iVar2 = UnityEngine_Input__get_touchCount();
		return iVar2;
	}

	// RVA: 0x5EBB80 Offset: 0x5EAF80 VA: 0x1805EBB80 Slot: 17
	private Touch Rewired.UI.ITouchInputSource.GetTouch(int index)
	{
		// Ghidra: UnityEngine_Touch_o * Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__Rewired_UI_ITouchInputSource_GetTouch(UnityEngine_Touch_o *__return_storage_ptr__, Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, int32_t index, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		int32_t iVar9;
		int32_t iVar10;
		int32_t iVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Touch_o *pUVar13;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Touch_o UStack_58;

		iVar11 = UnityEngine_Time__get_frameCount();
		if (iVar11 != this->m_LastUpdatedFrame) {
			iVar11 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar11;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar12 = UnityEngine_Input__get_mousePosition(&UStack_68);
			uVar1._0_4_ = pUVar12->x;
			uVar1._4_4_ = pUVar12->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		pUVar13 = UnityEngine_Input__GetTouch(&UStack_58,index);
		fVar2 = pUVar13->m_Position.x;
		fVar3 = pUVar13->m_Position.y;
		fVar4 = pUVar13->m_RawPosition.x;
		fVar5 = pUVar13->m_RawPosition.y;
		fVar6 = pUVar13->m_PositionDelta.x;
		fVar7 = pUVar13->m_PositionDelta.y;
		fVar8 = pUVar13->m_TimeDelta;
		__return_storage_ptr__->m_FingerId = pUVar13->m_FingerId;
		__return_storage_ptr__->m_Position.x = fVar2;
		__return_storage_ptr__->m_Position.y = fVar3;
		__return_storage_ptr__->m_RawPosition.x = fVar4;
		iVar11 = pUVar13->m_TapCount;
		iVar9 = pUVar13->m_Phase;
		iVar10 = pUVar13->m_Type;
		fVar3 = pUVar13->m_Pressure;
		__return_storage_ptr__->m_RawPosition.y = fVar5;
		__return_storage_ptr__->m_PositionDelta.x = fVar6;
		__return_storage_ptr__->m_PositionDelta.y = fVar7;
		__return_storage_ptr__->m_TimeDelta = fVar8;
		fVar4 = pUVar13->m_maximumPossiblePressure;
		fVar5 = pUVar13->m_Radius;
		fVar6 = pUVar13->m_RadiusVariance;
		fVar7 = pUVar13->m_AltitudeAngle;
		fVar2 = pUVar13->m_AzimuthAngle;
		__return_storage_ptr__->m_TapCount = iVar11;
		__return_storage_ptr__->m_Phase = iVar9;
		__return_storage_ptr__->m_Type = iVar10;
		__return_storage_ptr__->m_Pressure = fVar3;
		__return_storage_ptr__->m_maximumPossiblePressure = fVar4;
		__return_storage_ptr__->m_Radius = fVar5;
		__return_storage_ptr__->m_RadiusVariance = fVar6;
		__return_storage_ptr__->m_AltitudeAngle = fVar7;
		__return_storage_ptr__->m_AzimuthAngle = fVar2;
		return __return_storage_ptr__;
	}

	// RVA: 0x5EBCF0 Offset: 0x5EB0F0 VA: 0x1805EBCF0
	private void TryUpdate()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource__TryUpdate(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		undefined8 uVar1;
		int32_t iVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector3_o UStack_18;

		iVar2 = UnityEngine_Time__get_frameCount();
		if (iVar2 != this->m_LastUpdatedFrame) {
			iVar2 = UnityEngine_Time__get_frameCount();
			this->m_LastUpdatedFrame = iVar2;
			this->m_MousePositionPrev.x = this->m_MousePosition.x;
			this->m_MousePositionPrev.y = this->m_MousePosition.y;
			pUVar3 = UnityEngine_Input__get_mousePosition(&UStack_18);
			uVar1._0_4_ = pUVar3->x;
			uVar1._4_4_ = pUVar3->y;
			this->m_MousePosition.x = (float)uVar1;
			this->m_MousePosition.y = (float)((ulonglong)uVar1 >> 0x20);
		}
		return;
	}

	// RVA: 0x5EBD50 Offset: 0x5EB150 VA: 0x1805EBD50
	public void .ctor()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource___ctor__ICF2(Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_LastUpdatedFrame = -1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
