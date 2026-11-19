// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.SimpleJSON.JSONData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc.SimpleJSON
public class JSONData : JSONNode // TypeDefIndex: 1813
{
	// Fields
	private string m_Data; // 0x10

	// Properties
	public override string Value { get; set; }

	// Methods

	// RVA: 0x5DD660 Offset: 0x5DCA60 VA: 0x1805DD660 Slot: 9
	public override string get_Value()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	// RVA: 0x5DD670 Offset: 0x5DCA70 VA: 0x1805DD670 Slot: 10
	public override void set_Value(string value)
	{
		// Ghidra: void System_Data_ConstNode__Bind__ICF276(System_Data_ConstNode_o *this, System_Data_DataTable_o *table, System_Collections_Generic_List_DataColumn__o *list, MethodInfo *method)
		// 注意: 这段机器码被 450 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->super._table = table;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x5DDED0 Offset: 0x5DD2D0 VA: 0x1805DDED0
	public void .ctor(string aData)
	{
		// Ghidra: void Mono_Btls_MonoBtlsBio___ctor__ICF176(Mono_Btls_MonoBtlsBio_o *this, Mono_Btls_MonoBtlsBio_BoringBioHandle_o *handle, MethodInfo *method)
		// 注意: 这段机器码被 179 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->super.handle = (Mono_Btls_MonoBtlsObject_MonoBtlsHandle_o *)handle;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x6D7C70 Offset: 0x6D7070 VA: 0x1806D7C70
	public void .ctor(float aData)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONData___ctor(I2_Loc_SimpleJSON_JSONData_o *this, float aData, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_AsFloat(aData) /*virtual slot 21*/;
		return;
	}

	// RVA: 0x6D7CB0 Offset: 0x6D70B0 VA: 0x1806D7CB0
	public void .ctor(double aData)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONData___ctor(I2_Loc_SimpleJSON_JSONData_o *this, double aData, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_AsDouble(SUB84(aData,0)) /*virtual slot 23*/;
		return;
	}

	// RVA: 0x6D7C30 Offset: 0x6D7030 VA: 0x1806D7C30
	public void .ctor(bool aData)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONData___ctor(I2_Loc_SimpleJSON_JSONData_o *this, bool aData, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_AsBool((ulonglong)aData) /*virtual slot 25*/;
		return;
	}

	// RVA: 0x6D7CF0 Offset: 0x6D70F0 VA: 0x1806D7CF0
	public void .ctor(int aData)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONData___ctor(I2_Loc_SimpleJSON_JSONData_o *this, int32_t aData, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_AsInt((ulonglong)(uint)aData) /*virtual slot 19*/;
		return;
	}

	// RVA: 0x6D7B90 Offset: 0x6D6F90 VA: 0x1806D7B90 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONData__ToString(I2_Loc_SimpleJSON_JSONData_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183443398 == '\0') {
			FUN_1802b54c0(&StringLiteral_6423/*"\""*/);
			DAT_183443398 = '\x01';
		}
		pSVar1 = I2_Loc_SimpleJSON_JSONNode__Escape(this->m_Data);
		pSVar1 = System_String__Concat("\"",pSVar1,"\"");
		return pSVar1;
	}

	// RVA: 0x6D7BE0 Offset: 0x6D6FE0 VA: 0x1806D7BE0 Slot: 17
	public override string ToString(string aPrefix)
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONData__ToString(I2_Loc_SimpleJSON_JSONData_o *this, System_String_o *aPrefix, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183443399 == '\0') {
			FUN_1802b54c0(&StringLiteral_6423/*"\""*/);
			DAT_183443399 = '\x01';
		}
		pSVar1 = I2_Loc_SimpleJSON_JSONNode__Escape(this->m_Data);
		pSVar1 = System_String__Concat("\"",pSVar1,"\"");
		return pSVar1;
	}

	// RVA: 0x6D7870 Offset: 0x6D6C70 VA: 0x1806D7870 Slot: 28
	public override void Serialize(BinaryWriter aWriter)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONData__Serialize(I2_Loc_SimpleJSON_JSONData_o *this, System_IO_BinaryWriter_o *aWriter, MethodInfo *method)
		Il2CppMethodPointer pIVar1;
		code *pcVar2;
		bool bVar3;
		byte bVar4;
		uint uVar5;
		Il2CppObject *msg;
		System_String_o *pSVar6;
		undefined7 uVar7;
		undefined4 uVar8;

		if (DAT_18344339a == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_18344339a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
		pSVar6 = "";
		Mathk__Log__ICF1633(msg);
		msg[1].klass = (Il2CppClass *)pSVar6;
		thunk_FUN_180331db0(msg + 1,pSVar6);
		uVar5 = this->get_AsInt() /*virtual slot 18*/;
		if (msg != (Il2CppObject *)0x0) {
			(*msg->klass->vtable[0x13].methodPtr)(msg,(ulonglong)uVar5);
			pSVar6 = this->m_Data;
			bVar3 = System_String__Equals__ICF2((System_String_o *)msg[1].klass,pSVar6);
			if (bVar3) {
				if (aWriter == (System_IO_BinaryWriter_o *)0x0) goto LAB_1806d7b88;
				aWriter->Write(CONCAT71((int7)((ulonglong)pSVar6 >> 8),4)) /*virtual slot 8*/;
				uVar5 = this->get_AsInt() /*virtual slot 18*/;
				aWriter->Write((ulonglong)uVar5) /*virtual slot 16*/;
			}
			else {
				uVar8 = this->get_AsFloat() /*virtual slot 20*/;
				(*msg->klass->vtable[0x15].methodPtr)(msg,uVar8);
				pSVar6 = this->m_Data;
				bVar3 = System_String__Equals__ICF2((System_String_o *)msg[1].klass,pSVar6);
				if (bVar3) {
					if (aWriter == (System_IO_BinaryWriter_o *)0x0) goto LAB_1806d7b88;
					aWriter->Write(CONCAT71((int7)((ulonglong)pSVar6 >> 8),7)) /*virtual slot 8*/;
					uVar8 = this->get_AsFloat() /*virtual slot 20*/;
					aWriter->Write(uVar8) /*virtual slot 20*/;
				}
				else {
					uVar8 = this->get_AsDouble() /*virtual slot 22*/;
					(*msg->klass->vtable[0x17].methodPtr)(msg,uVar8);
					pSVar6 = this->m_Data;
					bVar3 = System_String__Equals__ICF2((System_String_o *)msg[1].klass,pSVar6);
					if (bVar3) {
						if (aWriter == (System_IO_BinaryWriter_o *)0x0) goto LAB_1806d7b88;
						aWriter->Write(CONCAT71((int7)((ulonglong)pSVar6 >> 8),5)) /*virtual slot 8*/;
						uVar8 = this->get_AsDouble() /*virtual slot 22*/;
						aWriter->Write(uVar8) /*virtual slot 13*/;
					}
					else {
						bVar4 = this->get_AsBool() /*virtual slot 24*/;
						(*msg->klass->vtable[0x19].methodPtr)(msg,(ulonglong)bVar4);
						pSVar6 = this->m_Data;
						bVar3 = System_String__Equals__ICF2((System_String_o *)msg[1].klass,pSVar6);
						if (aWriter == (System_IO_BinaryWriter_o *)0x0) goto LAB_1806d7b88;
						pIVar1 = (aWriter->klass->vtable)._8_Write.methodPtr;
						uVar7 = (undefined7)((ulonglong)pSVar6 >> 8);
						if (bVar3) {
							(*pIVar1)(aWriter,CONCAT71(uVar7,6),(aWriter->klass->vtable)._8_Write.method);
							bVar4 = this->get_AsBool() /*virtual slot 24*/;
							aWriter->Write((ulonglong)bVar4) /*virtual slot 7*/;
						}
						else {
							(*pIVar1)(aWriter,CONCAT71(uVar7,3));
							aWriter->Write(this->m_Data) /*virtual slot 21*/;
						}
					}
				}
			}
			return;
		}
	LAB_1806d7b88:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}
}
