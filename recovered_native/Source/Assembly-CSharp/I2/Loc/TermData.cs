// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.TermData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[Serializable]
public class TermData // TypeDefIndex: 1774
{
	// Fields
	public string Term; // 0x10
	public eTermType TermType; // 0x18
	public string Description; // 0x20
	public string[] Languages; // 0x28
	public byte[] Flags; // 0x30
	[SerializeField]
	private string[] Languages_Touch; // 0x38

	// Methods

	// RVA: 0x6E73E0 Offset: 0x6E67E0 VA: 0x1806E73E0
	public string GetTranslation(int idx, string specialization, bool editMode = False)
	{
		// Ghidra: System_String_o * I2_Loc_TermData__GetTranslation(I2_Loc_TermData_o *this, int32_t idx, System_String_o *specialization, bool editMode, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_183443318 == '\0') {
			FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11247/*"[/i2nt]"*/);
			FUN_1802b54c0(&StringLiteral_12429/*"[i2nt]"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183443318 = '\x01';
		}
		pSVar1 = this->Languages;
		if (pSVar1 == (System_String_array *)0x0) {
	LAB_1806e74e3:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pSVar3 = (System_String_o *)(*pcVar2)();
			return pSVar3;
		}
		if (*(uint *)&pSVar1->max_length <= (uint)idx) {
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			pSVar3 = (System_String_o *)(*pcVar2)();
			return pSVar3;
		}
		pSVar3 = pSVar1->m_Items[idx];
		if (pSVar3 != (System_String_o *)0x0) {
			pSVar3 = I2_Loc_SpecializationManager__GetSpecializedText(pSVar3,specialization);
			if (!editMode) {
				if ((pSVar3 != (System_String_o *)0x0) && (pSVar3 = System_String__Replace(pSVar3,"[i2nt]",""),pSVar3 != (System_String_o *)0x0)) {
					pSVar3 = System_String__Replace(pSVar3,"[/i2nt]","");
					return pSVar3;
				}
				goto LAB_1806e74e3;
			}
		}
		return pSVar3;
	}

	// RVA: 0x6E79A0 Offset: 0x6E6DA0 VA: 0x1806E79A0
	public void SetTranslation(int idx, string translation, string specialization)
	{
		// Ghidra: void I2_Loc_TermData__SetTranslation(I2_Loc_TermData_o *this, int32_t idx, System_String_o *translation, System_String_o *specialization, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_String_array *pSVar4;
		code *pcVar5;
		System_String_o *pSVar6;
		uint uVar7;

		if (DAT_183443319 == '\0') {
			FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
			DAT_183443319 = '\x01';
		}
		pSVar4 = this->Languages;
		if (pSVar4 == (System_String_array *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		if ((uint)idx < *(uint *)&pSVar4->max_length) {
			pSVar6 = pSVar4->m_Items[idx];
			pSVar6 = I2_Loc_SpecializationManager__SetSpecializedText(pSVar6,translation,specialization);
			if ((uint)idx < *(uint *)&pSVar4->max_length) {
				pSVar4->m_Items[idx] = pSVar6;
				if (_DAT_183459b48 != 0) {
					uVar7 = (uint)((ulonglong)(pSVar4->m_Items + idx) >> 0xc);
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
		FUN_1802b5700();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6E7690 Offset: 0x6E6A90 VA: 0x1806E7690
	public void RemoveSpecialization(string specialization)
	{
		// Ghidra: void I2_Loc_TermData__RemoveSpecialization(I2_Loc_TermData_o *this, System_String_o *specialization, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_String_array *pSVar3;
		System_String_o *value;
		System_Collections_Generic_Dictionary_string__string__o *__this_00;
		System_String_o *pSVar4;
		uint uVar5;
		longlong lVar6;

		pSVar3 = this->Languages;
		uVar5 = 0;
		if (pSVar3 != (System_String_array *)0x0) {
			lVar6 = 0x20;
			do {
				if (*(int *)&pSVar3->max_length <= (int)uVar5) {
					return;
				}
				if (DAT_18344331a == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Remove__);
					FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
					FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
					FUN_1802b54c0(&StringLiteral_12450/*"[i2s_"*/);
					FUN_1802b54c0(&StringLiteral_12821/*"]"*/);
					DAT_18344331a = '\x01';
				}
				pSVar3 = this->Languages;
				if (pSVar3 == (System_String_array *)0x0) break;
				if (*(uint *)&pSVar3->max_length <= uVar5) {
	LAB_1806e7825:
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				pSVar4 = *(System_String_o **)((longlong)pSVar3->m_Items + lVar6 + -0x20);
				bVar2 = System_String__Equals__ICF2(specialization,"Any");
				if (!bVar2) {
					value = System_String__Concat("[i2s_",specialization,"]");
					if (pSVar4 == (System_String_o *)0x0) break;
					bVar2 = System_String__Contains(pSVar4,value);
					if (bVar2) {
						__this_00 = I2_Loc_SpecializationManager__GetSpecializations(pSVar4,(System_Collections_Generic_Dictionary_string__string__o *)0x0);
						if (__this_00 == (System_Collections_Generic_Dictionary_string__string__o *)0x0) break;
						System_Collections_Generic_Dictionary<object,_object>__Remove((System_Collections_Generic_Dictionary_object__object__o *)__this_00,(Il2CppObject *)specialization,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<string,_string>_Remove__);
						pSVar3 = this->Languages;
						pSVar4 = I2_Loc_SpecializationManager__SetSpecializedText(__this_00);
						if (pSVar3 == (System_String_array *)0x0) break;
						if (*(uint *)&pSVar3->max_length <= uVar5) goto LAB_1806e7825;
						*(System_String_o **)((longlong)pSVar3->m_Items + lVar6 + -0x20) = pSVar4;
						thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar5,pSVar4);
					}
				}
				pSVar3 = this->Languages;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (pSVar3 != (System_String_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6E7830 Offset: 0x6E6C30 VA: 0x1806E7830
	public void RemoveSpecialization(int idx, string specialization)
	{
		// Ghidra: void I2_Loc_TermData__RemoveSpecialization(I2_Loc_TermData_o *this, int32_t idx, System_String_o *specialization, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		System_String_o *value;
		System_Collections_Generic_Dictionary_string__string__o *__this_00;
		System_String_o *pSVar4;

		if (DAT_18344331a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Remove__);
			FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
			FUN_1802b54c0(&StringLiteral_12450/*"[i2s_"*/);
			FUN_1802b54c0(&StringLiteral_12821/*"]"*/);
			DAT_18344331a = '\x01';
		}
		pSVar1 = this->Languages;
		if (pSVar1 != (System_String_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)idx) {
	LAB_1806e7992:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pSVar4 = pSVar1->m_Items[idx];
			bVar3 = System_String__Equals__ICF2(specialization,"Any");
			if (bVar3) {
				return;
			}
			value = System_String__Concat("[i2s_",specialization,"]");
			if (pSVar4 != (System_String_o *)0x0) {
				bVar3 = System_String__Contains(pSVar4,value);
				if (!bVar3) {
					return;
				}
				__this_00 = I2_Loc_SpecializationManager__GetSpecializations(pSVar4,(System_Collections_Generic_Dictionary_string__string__o *)0x0);
				if (__this_00 != (System_Collections_Generic_Dictionary_string__string__o *)0x0) {
					System_Collections_Generic_Dictionary<object,_object>__Remove((System_Collections_Generic_Dictionary_object__object__o *)__this_00,(Il2CppObject *)specialization,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<string,_string>_Remove__);
					pSVar1 = this->Languages;
					pSVar4 = I2_Loc_SpecializationManager__SetSpecializedText(__this_00);
					if (pSVar1 != (System_String_array *)0x0) {
						if ((uint)idx < *(uint *)&pSVar1->max_length) {
							pSVar1->m_Items[idx] = pSVar4;
							thunk_FUN_180331db0(pSVar1->m_Items + idx,pSVar4);
							return;
						}
						goto LAB_1806e7992;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6E75D0 Offset: 0x6E69D0 VA: 0x1806E75D0
	public bool IsAutoTranslated(int idx, bool IsTouch)
	{
		// Ghidra: bool I2_Loc_TermData__IsAutoTranslated(I2_Loc_TermData_o *this, int32_t idx, bool IsTouch, MethodInfo *method)
		System_Byte_array *pSVar1;
		code *pcVar2;
		undefined uVar3;

		pSVar1 = this->Flags;
		if (pSVar1 == (System_Byte_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		if ((uint)idx < *(uint *)&pSVar1->max_length) {
			return (pSVar1->m_Items[idx] & 2) != 0;
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x6E7A60 Offset: 0x6E6E60 VA: 0x1806E7A60
	public void Validate()
	{
		// Ghidra: void I2_Loc_TermData__Validate(I2_Loc_TermData_o *this, MethodInfo *method)
		int newSize;
		System_Byte_array *pSVar1;
		System_String_array *pSVar2;
		code *pcVar3;
		bool bVar4;
		System_String_array *pSVar5;
		int iVar6;
		uint uVar7;
		longlong lVar8;

		if (DAT_18344331b == '\0') {
			FUN_1802b54c0(&Method_System_Array_Resize<byte>__);
			FUN_1802b54c0(&Method_System_Array_Resize<string>__);
			DAT_18344331b = '\x01';
		}
		pSVar5 = this->Languages;
		if ((pSVar5 != (System_String_array *)0x0) && (pSVar1 = this->Flags, pSVar1 != (System_Byte_array *)0x0)) {
			newSize = *(int *)&pSVar5->max_length;
			if (newSize <= *(int *)&pSVar1->max_length) {
				newSize = *(int *)&pSVar1->max_length;
			}
			if (*(int *)&(this->Languages)->max_length != newSize) {
				System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)&this->Languages,newSize,(MethodInfo_824000 *)Method_System_Array_Resize<string>__);
			}
			pSVar1 = this->Flags;
			if (pSVar1 != (System_Byte_array *)0x0) {
				if (*(int *)&pSVar1->max_length != newSize) {
					System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)&this->Flags,newSize,(MethodInfo_824000 *)Method_System_Array_Resize<byte>__);
				}
				if (this->Languages_Touch == (System_String_array *)0x0) {
					return;
				}
				pSVar5 = this->Languages_Touch;
				uVar7 = 0;
				lVar8 = 0x20;
				do {
					iVar6 = newSize;
					if (*(int *)&pSVar5->max_length < newSize) {
						iVar6 = *(int *)&pSVar5->max_length;
					}
					if (iVar6 <= (int)uVar7) {
						this->Languages_Touch = (System_String_array *)0x0;
						thunk_FUN_180331db0(&this->Languages_Touch,0);
						return;
					}
					pSVar5 = this->Languages;
					if (pSVar5 == (System_String_array *)0x0) break;
					if (*(uint *)&pSVar5->max_length <= uVar7) goto LAB_1806e7c30;
					bVar4 = System_String__IsNullOrEmpty(*(System_String_o **)((longlong)pSVar5->m_Items + lVar8 + -0x20));
					if (bVar4) {
						pSVar5 = this->Languages_Touch;
						if (pSVar5 == (System_String_array *)0x0) break;
						if (*(uint *)&pSVar5->max_length <= uVar7) goto LAB_1806e7c30;
						bVar4 = System_String__IsNullOrEmpty(*(System_String_o **)((longlong)pSVar5->m_Items + lVar8 + -0x20));
						if (!bVar4) {
							pSVar5 = this->Languages_Touch;
							if (pSVar5 == (System_String_array *)0x0) break;
							if (*(uint *)&pSVar5->max_length <= uVar7) {
	LAB_1806e7c30:
								FUN_1802b5700();
								pcVar3 = (code *)swi(3);
								(*pcVar3)();
								return;
							}
							pSVar2 = this->Languages;
							if (pSVar2 == (System_String_array *)0x0) break;
							if (*(uint *)&pSVar2->max_length <= uVar7) goto LAB_1806e7c30;
							*(undefined8 *)((longlong)pSVar2->m_Items + lVar8 + -0x20) = *(undefined8 *)((longlong)pSVar5->m_Items + lVar8 + -0x20);
							thunk_FUN_180331db0(pSVar2->m_Items + (int)uVar7);
							pSVar5 = this->Languages_Touch;
							if (pSVar5 == (System_String_array *)0x0) break;
							if (*(uint *)&pSVar5->max_length <= uVar7) goto LAB_1806e7c30;
							*(undefined8 *)((longlong)pSVar5->m_Items + lVar8 + -0x20) = 0;
							thunk_FUN_180331db0(pSVar5->m_Items + (int)uVar7,0);
						}
					}
					pSVar5 = this->Languages_Touch;
					uVar7 = uVar7 + 1;
					lVar8 = lVar8 + 8;
				} while (pSVar5 != (System_String_array *)0x0);
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6E7600 Offset: 0x6E6A00 VA: 0x1806E7600
	public bool IsTerm(string name, bool allowCategoryMistmatch)
	{
		// Ghidra: bool I2_Loc_TermData__IsTerm(I2_Loc_TermData_o *this, System_String_o *name, bool allowCategoryMistmatch, MethodInfo *method)
		bool bVar1;
		System_String_o *FullTerm;

		if (DAT_18344331c == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			DAT_18344331c = '\x01';
		}
		FullTerm = this->Term;
		if (allowCategoryMistmatch) {
			FullTerm = I2_Loc_LanguageSourceData__GetKeyFromFullTerm(FullTerm,false);
		}
		bVar1 = System_String__Equals__ICF2(name,FullTerm);
		return bVar1;
	}

	// RVA: 0x6E74F0 Offset: 0x6E68F0 VA: 0x1806E74F0
	public bool HasSpecializations()
	{
		// Ghidra: bool I2_Loc_TermData__HasSpecializations(I2_Loc_TermData_o *this, MethodInfo *method)
		System_String_o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		System_String_array *pSVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_18344331d == '\0') {
			FUN_1802b54c0(&StringLiteral_12450/*"[i2s_"*/);
			DAT_18344331d = '\x01';
		}
		pSVar4 = this->Languages;
		uVar5 = 0;
		if (pSVar4 != (System_String_array *)0x0) {
			lVar6 = 0x20;
			do {
				if (*(int *)&pSVar4->max_length <= (int)uVar5) {
					return false;
				}
				pSVar4 = this->Languages;
				if (pSVar4 == (System_String_array *)0x0) break;
				if (*(uint *)&pSVar4->max_length <= uVar5) {
	LAB_1806e75bd:
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					uVar3 = (*pcVar1)();
					return (bool)uVar3;
				}
				bVar2 = System_String__IsNullOrEmpty(*(System_String_o **)((longlong)pSVar4->m_Items + lVar6 + -0x20));
				if (!bVar2) {
					pSVar4 = this->Languages;
					if (pSVar4 == (System_String_array *)0x0) break;
					if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_1806e75bd;
					__this_00 = *(System_String_o **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
					if (__this_00 == (System_String_o *)0x0) break;
					bVar2 = System_String__Contains(__this_00,"[i2s_");
					if (bVar2) {
						return true;
					}
				}
				pSVar4 = this->Languages;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (pSVar4 != (System_String_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x6E72E0 Offset: 0x6E66E0 VA: 0x1806E72E0
	public List<string> GetAllSpecializations()
	{
		// Ghidra: System_Collections_Generic_List_string__o * I2_Loc_TermData__GetAllSpecializations(I2_Loc_TermData_o *this, MethodInfo *method)
		System_String_o *text;
		code *pcVar1;
		System_Collections_Generic_List_string__o *pSVar2;
		System_String_array *pSVar3;
		uint uVar4;
		longlong lVar5;

		if (DAT_18344331e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
			DAT_18344331e = '\x01';
		}
		pSVar2 = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
		pSVar3 = this->Languages;
		uVar4 = 0;
		if (pSVar3 != (System_String_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pSVar3->max_length <= (int)uVar4) {
					return pSVar2;
				}
				pSVar3 = this->Languages;
				if (pSVar3 == (System_String_array *)0x0) break;
				if (*(uint *)&pSVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					pSVar2 = (System_Collections_Generic_List_string__o *)(*pcVar1)();
					return pSVar2;
				}
				text = *(System_String_o **)((longlong)pSVar3->m_Items + lVar5 + -0x20);
				I2_Loc_SpecializationManager__AppendSpecializations(text,pSVar2);
				pSVar3 = this->Languages;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (pSVar3 != (System_String_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_List_string__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x6E7C40 Offset: 0x6E7040 VA: 0x1806E7C40
	public void .ctor()
	{
		// Ghidra: void I2_Loc_TermData___ctor(I2_Loc_TermData_o *this, MethodInfo *method)
		MethodInfo *pMVar1;
		Il2CppClass *pIVar2;

		if (DAT_18344331f == '\0') {
			FUN_1802b54c0(&Method_System_Array_Empty<byte>__);
			FUN_1802b54c0(&Method_System_Array_Empty<string>__);
			DAT_18344331f = '\x01';
		}
		this->Term = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		thunk_FUN_180331db0(&this->fields);
		pMVar1 = Method_System_Array_Empty<string>__;
		if ((Method_System_Array_Empty<string>__->field7_0x38).rgctx_data == (Il2CppRGCTXData *)0x0) {
			FUN_1802b2cd0(Method_System_Array_Empty<string>__);
		}
		pIVar2 = (pMVar1->field7_0x38).rgctx_data[2].klass;
		if (((pIVar2->_2).field_0x6d & 1) == 0) {
			pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
		}
		pIVar2 = (pMVar1->field7_0x38).rgctx_data[2].klass;
		if (((pIVar2->_2).field_0x6d & 1) == 0) {
			pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
		}
		/* WARNING: Load size is inaccurate */
		this->Languages = *pIVar2->static_fields;
		thunk_FUN_180331db0(&this->Languages);
		pMVar1 = Method_System_Array_Empty<byte>__;
		if ((Method_System_Array_Empty<byte>__->field7_0x38).rgctx_data == (Il2CppRGCTXData *)0x0) {
			FUN_1802b2cd0(Method_System_Array_Empty<byte>__);
		}
		pIVar2 = (pMVar1->field7_0x38).rgctx_data[2].klass;
		if (((pIVar2->_2).field_0x6d & 1) == 0) {
			pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
		}
		pIVar2 = (pMVar1->field7_0x38).rgctx_data[2].klass;
		if (((pIVar2->_2).field_0x6d & 1) == 0) {
			pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
		}
		/* WARNING: Load size is inaccurate */
		this->Flags = *pIVar2->static_fields;
		thunk_FUN_180331db0(&this->Flags);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
