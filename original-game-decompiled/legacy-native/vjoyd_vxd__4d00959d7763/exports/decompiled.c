/* Ghidra 12.1.4 generated C-like pseudocode for vjoyd.vxd.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== VxD_control @ 001010dc ==== 
 * signature: undefined VxD_control(void)
 * body: 001010dc-00101104
 */

int __regparm3 VxD_control(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  if (param_1 == 0x23) {
    switch(param_3) {
    case 0:
      puVar1 = *(undefined4 **)(unaff_ESI + 0x20);
      **(undefined4 **)(unaff_ESI + 0x18) = 0x102;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 4;
      }
      break;
    case 1:
      iVar3 = *(int *)(unaff_ESI + 0x18);
      uVar4 = sub_003037c7(*(undefined4 *)(iVar3 + 0x2c),iVar3);
      *(undefined4 *)(iVar3 + 0x2c) = uVar4;
      break;
    case 2:
      uVar4 = sub_00304668(**(undefined4 **)(unaff_ESI + 0x10),*(undefined4 *)(unaff_ESI + 0x18));
      **(undefined4 **)(unaff_ESI + 0x20) = uVar4;
      break;
    default:
      return -1;
    }
    return 0;
  }
  if (param_1 == 0x1b) {
    iVar3 = sub_00500021();
    return iVar3 + -1;
  }
  if (param_1 == 0x1c) {
    iVar3 = relocation_candidate_00302955();
    return iVar3;
  }
  if (param_1 == 0x22) {
    DAT_00400124 = DAT_00400124 + 1;
    pcVar2 = (code *)swi(0x20);
    iVar3 = (*pcVar2)(1);
    if (iVar3 == 0) {
      DAT_00400124 = DAT_00400124 + -1;
    }
    else {
      *(undefined4 *)(iVar3 + 4) = unaff_EBX;
      pcVar2 = (code *)swi(0x20);
      iVar3 = (*pcVar2)(iVar3,0,0,iVar3);
      unaff_retaddr[3] = iVar3;
      if (iVar3 != 0) {
        *unaff_retaddr = DAT_00400128;
        pcVar2 = (code *)swi(0x20);
        DAT_00400128 = unaff_retaddr;
        (*pcVar2)();
        return 0;
      }
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
    }
    return 2;
  }
  return param_1;
}



/* ==== VxD_service_000e @ 00101105 ==== 
 * signature: undefined VxD_service_000e(void)
 * body: 00101105-00101105
 */

void VxD_service_000e(void)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_00200000 @ 00200000 ==== 
 * signature: undefined relocation_candidate_00200000(void)
 * body: 00200000-00200001
 */

void relocation_candidate_00200000(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200008 @ 00200008 ==== 
 * signature: undefined relocation_candidate_00200008(void)
 * body: 00200008-00200009
 */

void relocation_candidate_00200008(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200010 @ 00200010 ==== 
 * signature: undefined relocation_candidate_00200010(void)
 * body: 00200010-00200017;0020001c-00200022
 */

void relocation_candidate_00200010(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0027 service=0002; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x00200021. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_00200024 @ 00200024 ==== 
 * signature: undefined relocation_candidate_00200024(void)
 * body: 00200024-00200040;00200045-0020004e
 */

uint relocation_candidate_00200024(void)

{
  code *pcVar1;
  uint uVar2;
  byte in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0147; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  return uVar2 & -(uint)in_CF;
}



/* ==== relocation_candidate_00200050 @ 00200050 ==== 
 * signature: undefined relocation_candidate_00200050(void)
 * body: 00200050-00200059;0020005e-00200070
 */

undefined4 relocation_candidate_00200050(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 in_CF;
  undefined8 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0027 service=0001; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar3 = (*pcVar1)();
  uVar2 = (undefined4)uVar3;
  if (!(bool)in_CF) {
    *param_2 = uVar2;
    *param_3 = (int)((ulonglong)uVar3 >> 0x20);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== relocation_candidate_00200074 @ 00200074 ==== 
 * signature: undefined relocation_candidate_00200074(void)
 * body: 00200074-00200075
 */

void relocation_candidate_00200074(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0020007c @ 0020007c ==== 
 * signature: undefined relocation_candidate_0020007c(void)
 * body: 0020007c-0020007d
 */

void relocation_candidate_0020007c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200084 @ 00200084 ==== 
 * signature: undefined relocation_candidate_00200084(void)
 * body: 00200084-00200085
 */

void relocation_candidate_00200084(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0020008c @ 0020008c ==== 
 * signature: undefined relocation_candidate_0020008c(void)
 * body: 0020008c-0020008d
 */

void relocation_candidate_0020008c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200094 @ 00200094 ==== 
 * signature: undefined relocation_candidate_00200094(void)
 * body: 00200094-00200095
 */

void relocation_candidate_00200094(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0020009c @ 0020009c ==== 
 * signature: undefined relocation_candidate_0020009c(void)
 * body: 0020009c-0020009d
 */

void relocation_candidate_0020009c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000a4 @ 002000a4 ==== 
 * signature: undefined relocation_candidate_002000a4(void)
 * body: 002000a4-002000a5
 */

void relocation_candidate_002000a4(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000ac @ 002000ac ==== 
 * signature: undefined relocation_candidate_002000ac(void)
 * body: 002000ac-002000ad
 */

void relocation_candidate_002000ac(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000b4 @ 002000b4 ==== 
 * signature: undefined relocation_candidate_002000b4(void)
 * body: 002000b4-002000b5
 */

void relocation_candidate_002000b4(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000bc @ 002000bc ==== 
 * signature: undefined relocation_candidate_002000bc(void)
 * body: 002000bc-002000bd
 */

void relocation_candidate_002000bc(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000c4 @ 002000c4 ==== 
 * signature: undefined relocation_candidate_002000c4(void)
 * body: 002000c4-002000c5
 */

void relocation_candidate_002000c4(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000cc @ 002000cc ==== 
 * signature: undefined relocation_candidate_002000cc(void)
 * body: 002000cc-002000cd
 */

void relocation_candidate_002000cc(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000d4 @ 002000d4 ==== 
 * signature: undefined relocation_candidate_002000d4(void)
 * body: 002000d4-002000d5
 */

void relocation_candidate_002000d4(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000dc @ 002000dc ==== 
 * signature: undefined relocation_candidate_002000dc(void)
 * body: 002000dc-002000dd
 */

void relocation_candidate_002000dc(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000e4 @ 002000e4 ==== 
 * signature: undefined relocation_candidate_002000e4(void)
 * body: 002000e4-002000e5
 */

void relocation_candidate_002000e4(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000ec @ 002000ec ==== 
 * signature: undefined relocation_candidate_002000ec(void)
 * body: 002000ec-002000ed
 */

void relocation_candidate_002000ec(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_002000f4 @ 002000f4 ==== 
 * signature: undefined relocation_candidate_002000f4(void)
 * body: 002000f4-002000f5
 */

void relocation_candidate_002000f4(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00300000 @ 00300000 ==== 
 * signature: undefined relocation_candidate_00300000(void)
 * body: 00300000-0030001d
 */

void relocation_candidate_00300000
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_003033d0(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_0030001e @ 0030001e ==== 
 * signature: undefined FUN_0030001e(void)
 * body: 0030001e-00300040;00300045-0030005d;00300062-00300083;00300088-00300095;0030009a-003000bc;003000c1-003000d0;003000d5-003000e9;003000ee-00300108
 */

undefined4 FUN_0030001e(void)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined8 uVar7;
  int local_8 [2];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar6 = &stack0x00000000 < (undefined1 *)0xc;
  puVar5 = &stack0xffffffe8;
                    /* VxD CALL device=0001 service=008f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  puVar4 = &stack0xffffffe8;
  if (!bVar6) {
    bVar6 = false;
                    /* VxD CALL device=0001 service=008f; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    uVar7 = (*pcVar1)();
    uVar2 = (uint)uVar7;
    puVar4 = &stack0xffffffe8;
    if (!bVar6) {
      uVar3 = uVar2 | (int)((ulonglong)uVar7 >> 0x20) << 0x10;
      if (uVar3 == 0) goto LAB_003000d9;
      bVar6 = false;
                    /* VxD CALL device=0001 service=008f; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      uVar2 = (*pcVar1)();
      puVar4 = &stack0xffffffe8;
      if (!bVar6) {
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        uVar2 = (*pcVar1)(0);
        puVar5 = &stack0xffffffec;
        puVar4 = &stack0xffffffec;
        if (uVar2 == 0) goto LAB_003000d9;
        bVar6 = CARRY4(uVar3,uVar2);
        *(undefined1 *)(uVar3 + uVar2) = 0;
                    /* VxD CALL device=0001 service=008f; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        uVar2 = (*pcVar1)();
        puVar5 = &stack0xffffffec;
        if (!bVar6) goto LAB_003000d9;
      }
    }
  }
  puVar5 = puVar4;
  if (*(int *)(puVar4 + 0x14) != 0) {
    *(uint *)(puVar4 + -4) = uVar2;
    *(undefined4 *)(puVar4 + -8) = 0;
    *(int *)(puVar4 + -0xc) = *(int *)(puVar4 + 0x14);
                    /* VxD CALL device=0001 service=0051; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    puVar5 = puVar4 + 4;
  }
LAB_003000d9:
  if (*(int *)(puVar5 + 0x10) != 0) {
    *(undefined4 *)(puVar5 + -4) = 0x21;
                    /* VxD CALL device=0001 service=008f; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return *(undefined4 *)(puVar5 + 0x14);
}



/* ==== relocation_candidate_00300109 @ 00300109 ==== 
 * signature: undefined relocation_candidate_00300109(void)
 * body: 00300109-0030011d;00300122-00300139;0030013e-00300163;00300168-00300173;00300178-0030018a
 */

undefined4 relocation_candidate_00300109(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 *unaff_retaddr;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  DAT_00400124 = DAT_00400124 + 1;
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)(1);
  if (iVar2 == 0) {
    DAT_00400124 = DAT_00400124 + -1;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = unaff_EBX;
                    /* VxD CALL device=0017 service=000e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar2 = (*pcVar1)(iVar2,0,0,iVar2);
    unaff_retaddr[3] = iVar2;
    if (iVar2 != 0) {
      *unaff_retaddr = DAT_00400128;
                    /* VxD CALL device=044a service=0000; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      DAT_00400128 = unaff_retaddr;
      (*pcVar1)();
      return 0;
    }
                    /* VxD CALL device=0001 service=0051; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return 2;
}



/* ==== VxD_service_0012 @ 0030018b ==== 
 * signature: undefined VxD_service_0012(void)
 * body: 0030018b-0030019e;003001a3-003001cc;003001d1-003001ee
 */

undefined4 VxD_service_0012(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  DAT_00400124 = DAT_00400124 + 1;
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  puVar2 = (undefined4 *)(*pcVar1)(1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = unaff_EBX;
    *puVar2 = DAT_00400128;
                    /* VxD CALL device=0033 service=000e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    DAT_00400128 = puVar2;
    (*pcVar1)(0x300000,3);
    DAT_00400124 = DAT_00400124 + -1;
    return 0;
  }
  DAT_00400124 = DAT_00400124 + -1;
  return 2;
}



/* ==== VxD_service_0000 @ 003001ef ==== 
 * signature: undefined VxD_service_0000(void)
 * body: 003001ef-003001f9
 */

void __regparm3 VxD_service_0000(undefined4 param_1)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  sub_00300ce3(param_1);
  return;
}



/* ==== VxD_service_0010 @ 003001fa ==== 
 * signature: undefined VxD_service_0010(void)
 * body: 003001fa-0030020c;00300211-00300220;00300225-0030022d;00300232-00300240
 */

void __regparm3
VxD_service_0010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_4;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0148; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uStack_c = param_3;
  iVar2 = (*pcVar1)(s_System_CurrentControlSet_control_00400020,auStack_14);
  if (iVar2 == 0) {
    local_4 = local_10;
                    /* VxD CALL device=0001 service=0148; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0149; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    if (param_5 == 0) {
      return;
    }
  }
  return;
}



/* ==== VxD_service_0011 @ 00300241 ==== 
 * signature: undefined VxD_service_0011(void)
 * body: 00300241-00300253;00300258-00300269
 */

int VxD_service_0011(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 in_ECX;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  if (DAT_0040011c == 0) {
    return 0x3f3;
  }
                    /* VxD CALL device=0001 service=0148; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)(DAT_0040011c,in_ECX);
  if (iVar2 == 0) {
    return 0;
  }
  return iVar2;
}



/* ==== VxD_service_0001 @ 0030026a ==== 
 * signature: undefined VxD_service_0001(void)
 * body: 0030026a-00300272
 */

void VxD_service_0001(void)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  sub_003037c7();
  return;
}



/* ==== VxD_service_0003 @ 00300273 ==== 
 * signature: undefined VxD_service_0003(void)
 * body: 00300273-0030027c
 */

void __regparm3 VxD_service_0003(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  sub_0030360e(param_1,param_3,param_2);
  return;
}



/* ==== VxD_service_0002 @ 0030027d ==== 
 * signature: undefined VxD_service_0002(void)
 * body: 0030027d-003002c3
 */

undefined4 __regparm3 VxD_service_0002(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  piVar1 = *(int **)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xec8);
  if ((piVar1 == (int *)0x0) || (*param_3 != 0x18)) {
    uVar2 = 0x80070057;
  }
  else {
    param_3[1] = *(uint *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xec0) & 7;
    param_3[2] = *piVar1;
    param_3[3] = piVar1[10];
    param_3[4] = piVar1[0xb];
    param_3[5] = piVar1[0xc];
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== VxD_service_0004 @ 003002c4 ==== 
 * signature: undefined VxD_service_0004(void)
 * body: 003002c4-003002da
 */

void __regparm3 VxD_service_0004(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xecc) + 0xc))
            (param_1,param_3,param_2);
  return;
}



/* ==== VxD_service_0005 @ 003002db ==== 
 * signature: undefined VxD_service_0005(void)
 * body: 003002db-003002e7
 */

void __regparm3 VxD_service_0005(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(param_1 + 0xc) + 0x10))(param_1,param_3,param_2);
  return;
}



/* ==== VxD_service_0006 @ 003002e8 ==== 
 * signature: undefined VxD_service_0006(void)
 * body: 003002e8-003002fc
 */

void __regparm3 VxD_service_0006(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (*(code *)**(undefined4 **)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0))(param_1,param_3);
  return;
}



/* ==== VxD_service_0008 @ 003002fd ==== 
 * signature: undefined VxD_service_0008(void)
 * body: 003002fd-00300312
 */

void __regparm3 VxD_service_0008(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 8))(param_1,param_3);
  return;
}



/* ==== VxD_service_0007 @ 00300313 ==== 
 * signature: undefined VxD_service_0007(void)
 * body: 00300313-00300328
 */

void __regparm3 VxD_service_0007(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 4))(param_1,param_3);
  return;
}



/* ==== VxD_service_0009 @ 00300329 ==== 
 * signature: undefined VxD_service_0009(void)
 * body: 00300329-00300341
 */

void __regparm3 VxD_service_0009(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 0xc))
            (param_1,param_3,param_2);
  return;
}



/* ==== VxD_service_000a @ 00300342 ==== 
 * signature: undefined VxD_service_000a(void)
 * body: 00300342-00300357
 */

void __regparm3 VxD_service_000a(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 0x10))(param_1,param_3);
  return;
}



/* ==== VxD_service_000b @ 00300358 ==== 
 * signature: undefined VxD_service_000b(void)
 * body: 00300358-0030036f
 */

void __regparm3 VxD_service_000b(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 0x14))
            (param_1,param_3,param_2);
  return;
}



/* ==== VxD_service_000c @ 00300370 ==== 
 * signature: undefined VxD_service_000c(void)
 * body: 00300370-00300385
 */

void __regparm3 VxD_service_000c(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 0x18))(param_1,param_3);
  return;
}



/* ==== VxD_service_000d @ 00300386 ==== 
 * signature: undefined VxD_service_000d(void)
 * body: 00300386-0030039c
 */

void __regparm3 VxD_service_000d(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xed0) + 0x1c))
            (param_1,param_3,param_2);
  return;
}



/* ==== VxD_service_000f @ 0030039d ==== 
 * signature: undefined VxD_service_000f(void)
 * body: 0030039d-0030039d
 */

void VxD_service_000f(void)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_0030039e @ 0030039e ==== 
 * signature: undefined relocation_candidate_0030039e(void)
 * body: 0030039e-003003b4
 */

undefined4 relocation_candidate_0030039e(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  int unaff_ESI;
  
  switch(in_ECX) {
  case 0:
    puVar1 = *(undefined4 **)(unaff_ESI + 0x20);
    **(undefined4 **)(unaff_ESI + 0x18) = 0x102;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 4;
    }
    break;
  case 1:
    iVar2 = *(int *)(unaff_ESI + 0x18);
    uVar3 = sub_003037c7(*(undefined4 *)(iVar2 + 0x2c),iVar2);
    *(undefined4 *)(iVar2 + 0x2c) = uVar3;
    break;
  case 2:
    uVar3 = sub_00304668(**(undefined4 **)(unaff_ESI + 0x10),*(undefined4 *)(unaff_ESI + 0x18));
    **(undefined4 **)(unaff_ESI + 0x20) = uVar3;
    break;
  default:
    return 0xffffffff;
  }
  return 0;
}



/* ==== relocation_candidate_003003b5 @ 003003b5 ==== 
 * signature: undefined relocation_candidate_003003b5(void)
 * body: 003003b5-003003cf
 */

undefined4 relocation_candidate_003003b5(void)

{
  undefined4 *puVar1;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(unaff_ESI + 0x20);
  **(undefined4 **)(unaff_ESI + 0x18) = 0x102;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 4;
  }
  return 0;
}



/* ==== relocation_candidate_003003d0 @ 003003d0 ==== 
 * signature: undefined relocation_candidate_003003d0(void)
 * body: 003003d0-003003e0
 */

undefined4 relocation_candidate_003003d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(unaff_ESI + 0x18);
  uVar2 = sub_003037c7(*(undefined4 *)(iVar1 + 0x2c),iVar1);
  *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  return 0;
}



/* ==== relocation_candidate_003003e1 @ 003003e1 ==== 
 * signature: undefined relocation_candidate_003003e1(void)
 * body: 003003e1-003003f5
 */

undefined4 relocation_candidate_003003e1(void)

{
  undefined4 uVar1;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = sub_00304668(**(undefined4 **)(unaff_ESI + 0x10),*(undefined4 *)(unaff_ESI + 0x18));
  **(undefined4 **)(unaff_ESI + 0x20) = uVar1;
  return 0;
}



/* ==== VxD_protected_api @ 003003f6 ==== 
 * signature: undefined VxD_protected_api(void)
 * body: 003003f6-0030040e
 */

void VxD_protected_api(void)

{
  int unaff_EBP;
  
                    /* export ordinal1 DDB field protected_api; reconstructed synthetic analysis
                       address */
  if (*(ushort *)(unaff_EBP + 0x1c) < 6) {
    (**(code **)((uint)*(ushort *)(unaff_EBP + 0x1c) * 4 + 0x400000))();
    return;
  }
  *(undefined4 *)(unaff_EBP + 0x1c) = 0;
  return;
}



/* ==== relocation_candidate_0030040f @ 0030040f ==== 
 * signature: undefined relocation_candidate_0030040f(void)
 * body: 0030040f-00300417
 */

void relocation_candidate_0030040f(void)

{
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined2 *)(unaff_EBP + 0x1c) = 0x102;
  return;
}



/* ==== relocation_candidate_00300418 @ 00300418 ==== 
 * signature: undefined relocation_candidate_00300418(void)
 * body: 00300418-0030041d;00300422-0030043c
 */

void relocation_candidate_00300418(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=001c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  uVar3 = sub_003037c7(*(undefined2 *)(unaff_EBP + 0x14));
  *(undefined4 *)(iVar2 + 0x2c) = uVar3;
  *(short *)(unaff_EBP + 0x1c) = (short)uVar3;
  *(short *)(unaff_EBP + 0x14) = (short)((uint)uVar3 >> 0x10);
  return;
}



/* ==== relocation_candidate_0030043d @ 0030043d ==== 
 * signature: undefined relocation_candidate_0030043d(void)
 * body: 0030043d-00300442;00300447-0030045e
 */

void relocation_candidate_0030043d(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=001c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  uVar2 = sub_003048c2(*(undefined2 *)(unaff_EBP + 0x14));
  *(short *)(unaff_EBP + 0x1c) = (short)uVar2;
  *(short *)(unaff_EBP + 0x14) = (short)((uint)uVar2 >> 0x10);
  return;
}



/* ==== relocation_candidate_0030045f @ 0030045f ==== 
 * signature: undefined relocation_candidate_0030045f(void)
 * body: 0030045f-00300464;00300469-00300480
 */

void relocation_candidate_0030045f(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=001c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  uVar2 = sub_00304668(*(undefined2 *)(unaff_EBP + 0x14));
  *(short *)(unaff_EBP + 0x1c) = (short)uVar2;
  *(short *)(unaff_EBP + 0x14) = (short)((uint)uVar2 >> 0x10);
  return;
}



/* ==== relocation_candidate_00300481 @ 00300481 ==== 
 * signature: undefined relocation_candidate_00300481(void)
 * body: 00300481-00300486;0030048b-00300498
 */

void relocation_candidate_00300481(void)

{
  code *pcVar1;
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=001c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  sub_00302125();
  *(undefined2 *)(unaff_EBP + 0x1c) = 1;
  return;
}



/* ==== relocation_candidate_00300499 @ 00300499 ==== 
 * signature: undefined relocation_candidate_00300499(void)
 * body: 00300499-003004a0
 */

undefined4 relocation_candidate_00300499(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 0x80004005;
}



/* ==== relocation_candidate_003004a1 @ 003004a1 ==== 
 * signature: undefined relocation_candidate_003004a1(void)
 * body: 003004a1-003004a8
 */

undefined4 relocation_candidate_003004a1(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 0x80004005;
}



/* ==== relocation_candidate_003004a9 @ 003004a9 ==== 
 * signature: undefined relocation_candidate_003004a9(void)
 * body: 003004a9-003004b0
 */

undefined4 relocation_candidate_003004a9(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 0x80004005;
}



/* ==== relocation_candidate_003004b1 @ 003004b1 ==== 
 * signature: undefined relocation_candidate_003004b1(void)
 * body: 003004b1-003004b8
 */

undefined4 relocation_candidate_003004b1(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 0x80004005;
}



/* ==== relocation_candidate_003004b9 @ 003004b9 ==== 
 * signature: undefined relocation_candidate_003004b9(void)
 * body: 003004b9-003004be
 */

undefined4 relocation_candidate_003004b9(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 1;
}



/* ==== sub_003004bf @ 003004bf ==== 
 * signature: undefined sub_003004bf(void)
 * body: 003004bf-003009b2
 */

void sub_003004bf(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar10 = param_1 * 0x18;
  iVar8 = *(int *)(BYTE_ARRAY_00100000 + iVar10 + 0xec8);
  *(undefined4 *)(iVar8 + 0x18) = 1;
  puVar1 = (uint *)(iVar8 + 4);
  *(undefined4 *)(iVar8 + 0x1c) = 0;
  *(undefined4 *)(iVar8 + 0x20) = 0;
  if (((*puVar1 & 0x4000000) == 0) &&
     (((uVar9 = *(uint *)(iVar8 + 0xc), uVar9 != 0 || (*(int *)(iVar8 + 0x10) != 0)) ||
      ((*(int *)(iVar8 + 8) == 0 && (*puVar1 == 0)))))) {
    if ((((uVar9 == 0) && (piVar2 = (int *)(iVar8 + 0x10), *piVar2 == 0)) &&
        (*(int *)(iVar8 + 8) == 0)) && (*puVar1 == 0)) {
      if (((BYTE_ARRAY_00100000[iVar10 + 0xec0] & 0x80) == 0) ||
         (*(undefined **)(*(int *)(BYTE_ARRAY_00100000 + iVar10 + 0xecc) + 4) ==
          PTR_relocation_candidate_003004a1_00400134)) {
        *piVar2 = 2;
        *(undefined4 *)(iVar8 + 0xc) = 2;
      }
      else {
        *(undefined4 *)(iVar8 + 0x14) = 0;
        *piVar2 = 0;
        *(undefined4 *)(iVar8 + 0xc) = 0;
      }
    }
    else if (*(uint *)(iVar8 + 0x10) < uVar9) {
      *(uint *)(iVar8 + 0x10) = uVar9;
    }
    uVar9 = *(uint *)(iVar8 + 0xc);
    if (uVar9 == 0) {
      *(undefined4 *)(iVar8 + 0x18) = 6;
    }
    else if (uVar9 == 1) {
      *(undefined4 *)(iVar8 + 0x18) = 0;
    }
    else {
      if (uVar9 < 7) {
        *(uint *)(iVar8 + 0x1c) = (uint)(uVar9 - *(int *)(iVar8 + 0x10) == -1);
        *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0xc) + -1;
      }
      else {
        *(undefined4 *)(iVar8 + 0x18) = 5;
      }
      iVar5 = *(int *)(iVar8 + 0x18);
      if (iVar5 == 1) {
        *(undefined4 *)(iVar8 + 0x14) = 0x10403;
      }
      else if (iVar5 == 2) {
        if ((*(byte *)(iVar8 + 6) & 8) == 0) {
          *(undefined4 *)(iVar8 + 0x1c) = 0;
        }
        if (*(int *)(iVar8 + 0x1c) == 0) {
          *(undefined4 *)(iVar8 + 0x20) = 0x40000;
          *(undefined4 *)(iVar8 + 0x14) = 0x10407;
        }
        else {
          *(undefined4 *)(iVar8 + 0x20) = 0x80000;
          *(undefined4 *)(iVar8 + 0x14) = 0x1040b;
        }
      }
      else if (iVar5 == 3) {
        *(undefined4 *)(iVar8 + 0x20) = 0xc0000;
        *(undefined4 *)(iVar8 + 0x14) = 0x1040f;
      }
      else if (iVar5 == 4) {
        if ((*(byte *)(iVar8 + 6) & 0x80) == 0) {
          *(undefined4 *)(iVar8 + 0x1c) = 0;
        }
        if (*(int *)(iVar8 + 0x1c) == 0) {
          *(undefined4 *)(iVar8 + 0x20) = 0x4c0000;
          *(undefined4 *)(iVar8 + 0x14) = 0x1041f;
        }
        else {
          *(undefined4 *)(iVar8 + 0x20) = 0x8c0000;
          *(undefined4 *)(iVar8 + 0x14) = 0x1042f;
        }
      }
      else if (iVar5 == 5) {
        *(undefined4 *)(iVar8 + 0x20) = 0xcc0000;
        *(undefined4 *)(iVar8 + 0x14) = 0x1043f;
      }
    }
  }
  else if (((*puVar1 & 0x4000000) == 0) || ((BYTE_ARRAY_00100000[iVar10 + 0xec0] & 0x80) != 0)) {
    pbVar4 = (byte *)(iVar8 + 0x14);
    if (*(int *)(iVar8 + 8) == 0) {
      pbVar4[0] = 3;
      pbVar4[1] = 0;
      pbVar4[2] = 1;
      pbVar4[3] = 0;
    }
    else {
      pbVar4[0] = 3;
      pbVar4[1] = 4;
      pbVar4[2] = 1;
      pbVar4[3] = 0;
    }
    piVar2 = (int *)(iVar8 + 0x10);
    piVar3 = (int *)(iVar8 + 0xc);
    *piVar2 = 2;
    *piVar3 = 2;
    if ((*(byte *)puVar1 & 1) != 0) {
      *piVar3 = 3;
      *piVar2 = 3;
      *pbVar4 = *pbVar4 | 4;
      *(uint *)(iVar8 + 0x20) = *(uint *)(iVar8 + 0x20) | 2;
    }
    if ((*(byte *)(iVar8 + 6) & 8) != 0) {
      *piVar3 = *piVar3 + 1;
      *piVar2 = 4;
      *pbVar4 = *pbVar4 | 8;
      *(byte *)(iVar8 + 0x20) = *(byte *)(iVar8 + 0x20) | 3;
    }
    if ((*(byte *)(iVar8 + 6) & 0x80) != 0) {
      *piVar3 = *piVar3 + 1;
      *piVar2 = 5;
      *pbVar4 = *pbVar4 | 0x10;
      *(byte *)(iVar8 + 0x20) = *(byte *)(iVar8 + 0x20) | 4;
    }
    if ((*puVar1 & 0x1000000) != 0) {
      if ((*puVar1 & 0x800000) != 0) {
        *(undefined4 *)(iVar8 + 0x1c) = 1;
      }
      *piVar3 = *piVar3 + 1;
      *piVar2 = 6;
      *pbVar4 = *pbVar4 | 0x20;
      *(byte *)(iVar8 + 0x20) = *(byte *)(iVar8 + 0x20) | 5;
    }
    if ((*(byte *)(iVar8 + 7) & 4) != 0) {
      *piVar2 = 4;
      *(undefined4 *)(iVar8 + 0x20) = 0xc0000;
    }
    if (((*piVar2 == 4) && (*piVar3 == 3)) && ((*(byte *)puVar1 & 1) == 0)) {
      *(undefined4 *)(iVar8 + 0x1c) = 1;
    }
    uVar9 = *puVar1;
    if ((uVar9 & 2) != 0) {
      if ((uVar9 & 8) == 0) {
        if ((uVar9 & 0x4000000) == 0) {
          *pbVar4 = *pbVar4 | 0x40;
        }
      }
      else {
        *piVar3 = *piVar3 + 1;
        if ((*(byte *)puVar1 & 1) == 0) {
          *pbVar4 = *pbVar4 | 4;
          if ((*(byte *)(iVar8 + 6) & 8) == 0) {
            *(undefined4 *)(iVar8 + 0x18) = 2;
          }
          else {
            *(undefined4 *)(iVar8 + 0x18) = 3;
          }
        }
        else {
          *pbVar4 = *pbVar4 | 8;
          *(undefined4 *)(iVar8 + 0x18) = 3;
        }
      }
    }
    if (*(int *)(iVar8 + 0x18) == 1) {
      *(int *)(iVar8 + 0x18) = *piVar3 + -1;
    }
  }
  else {
    pbVar4 = (byte *)(iVar8 + 0x14);
    if (*(int *)(iVar8 + 8) == 0) {
      pbVar4[0] = 3;
      pbVar4[1] = 0;
      pbVar4[2] = 1;
      pbVar4[3] = 0;
    }
    else {
      pbVar4[0] = 3;
      pbVar4[1] = 4;
      pbVar4[2] = 1;
      pbVar4[3] = 0;
    }
    if ((*(byte *)puVar1 & 1) != 0) {
      *pbVar4 = *pbVar4 | 4;
    }
    if ((*(byte *)(iVar8 + 6) & 8) != 0) {
      *pbVar4 = *pbVar4 | 8;
    }
    if ((*(byte *)(iVar8 + 6) & 0x80) != 0) {
      *pbVar4 = *pbVar4 | 0x10;
    }
    if ((*(byte *)(iVar8 + 7) & 1) != 0) {
      *pbVar4 = *pbVar4 | 0x20;
    }
    uVar9 = *puVar1;
    if (((uVar9 & 2) != 0) && ((uVar9 & 8) != 0)) {
      if ((uVar9 & 1) == 0) {
        *pbVar4 = *pbVar4 | 4;
      }
      else {
        *pbVar4 = *pbVar4 | 8;
      }
    }
    uVar9 = *(uint *)(iVar8 + 0xc);
    if (((uVar9 == 0) && (*(int *)(iVar8 + 0x10) == 0)) &&
       ((*(int *)(iVar8 + 8) == 0 && (*puVar1 == 0)))) {
      *(int *)(iVar8 + 0x10) = 2;
      *(undefined4 *)(iVar8 + 0xc) = 2;
    }
    else if (*(uint *)(iVar8 + 0x10) < uVar9) {
      *(uint *)(iVar8 + 0x10) = uVar9;
    }
    uVar9 = *(uint *)(iVar8 + 0xc);
    if (uVar9 == 0) {
      *(undefined4 *)(iVar8 + 0x18) = 6;
    }
    else if (uVar9 == 1) {
      *(undefined4 *)(iVar8 + 0x18) = 0;
    }
    else {
      if (uVar9 < 7) {
        *(uint *)(iVar8 + 0x1c) = (uint)(uVar9 - *(int *)(iVar8 + 0x10) == -1);
        *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0xc) + -1;
      }
      else {
        *(undefined4 *)(iVar8 + 0x18) = 5;
      }
      iVar5 = *(int *)(iVar8 + 0x18);
      if (iVar5 == 2) {
        if ((*(byte *)(iVar8 + 6) & 8) == 0) {
          *(undefined4 *)(iVar8 + 0x1c) = 0;
        }
        if (*(int *)(iVar8 + 0x1c) == 0) {
          *(undefined4 *)(iVar8 + 0x20) = 0x40000;
          pbVar4[0] = 7;
          pbVar4[1] = 4;
          pbVar4[2] = 1;
          pbVar4[3] = 0;
        }
        else {
          *(undefined4 *)(iVar8 + 0x20) = 0x80000;
          pbVar4[0] = 0xb;
          pbVar4[1] = 4;
          pbVar4[2] = 1;
          pbVar4[3] = 0;
        }
      }
      else if (iVar5 == 3) {
        *(undefined4 *)(iVar8 + 0x20) = 0xc0000;
      }
      else if (iVar5 == 4) {
        if ((*(byte *)(iVar8 + 6) & 0x80) == 0) {
          *(undefined4 *)(iVar8 + 0x1c) = 0;
        }
        if (*(int *)(iVar8 + 0x1c) == 0) {
          *(undefined4 *)(iVar8 + 0x20) = 0x4c0000;
        }
        else {
          *(undefined4 *)(iVar8 + 0x20) = 0x8c0000;
        }
      }
      else if (iVar5 == 5) {
        *(undefined4 *)(iVar8 + 0x20) = 0xcc0000;
      }
    }
  }
  uVar7 = BYTE_ARRAY_00100000._176_4_;
  uVar6 = BYTE_ARRAY_00100000._172_4_;
  if (param_1 < 0x10) {
    if ((BYTE_ARRAY_00100000._172_4_ == 0) && (BYTE_ARRAY_00100000._176_4_ == 0)) {
      pbVar4 = BYTE_ARRAY_00100000 + iVar10 + 0xed4;
      if (*(int *)pbVar4 != 0) {
        relocation_candidate_00200008(*(int *)pbVar4,0);
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
      }
    }
    else {
      pbVar4 = BYTE_ARRAY_00100000 + iVar10 + 0xed4;
      if (*(int *)pbVar4 == 0) {
        iVar8 = relocation_candidate_00200000(0x10,0x200);
        *(int *)pbVar4 = iVar8;
        if (iVar8 == 0) {
          return;
        }
      }
      iVar8 = param_1 * 200;
      uVar9 = (uint)((*(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x100) -
                     *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0xe8)) * uVar6) / 100;
      **(int **)pbVar4 = *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x118) - uVar9;
      *(uint *)(*(int *)pbVar4 + 4) = *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x118) + uVar9;
      uVar9 = (uint)((*(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x104) -
                     *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0xec)) * uVar7) / 100;
      *(uint *)(*(int *)pbVar4 + 8) = *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x11c) - uVar9;
      *(uint *)(*(int *)pbVar4 + 0xc) = *(int *)(BYTE_ARRAY_00100000 + iVar8 + 0x11c) + uVar9;
    }
  }
  return;
}



/* ==== sub_003009b3 @ 003009b3 ==== 
 * signature: undefined sub_003009b3(void)
 * body: 003009b3-00300ce2
 */

undefined4 sub_003009b3(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(*DAT_0040012c + 4) = 1;
  *(uint *)*DAT_0040012c = *(uint *)(param_1 + 8) & 0x70306 | 0x80;
  uVar2 = relocation_candidate_00200000(0x38,0x201);
  *(undefined4 *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) = uVar2;
  if (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) != 0) {
    *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x28)
         = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x2c)
         = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x30)
         = *(undefined4 *)(param_1 + 0x18);
    piVar5 = (int *)(param_1 + 0x1c);
    if (((int *)*piVar5 != (int *)0x0) && (*(int *)*piVar5 == 0x14)) {
      if ((*(uint *)(param_1 + 8) & 1) == 0) {
        **(undefined4 **)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) = 0;
      }
      else {
        iVar4 = BYTE_ARRAY_00100000._0_4_ * 0x18;
        *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0xec0) =
             *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0xec0) | 1;
        **(undefined4 **)(BYTE_ARRAY_00100000 + iVar4 + 0xec8) = *(undefined4 *)(*piVar5 + 8);
      }
      if (*(int *)(*piVar5 + 0xc) != 0) {
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0xc) =
             *(undefined4 *)(*(int *)(*piVar5 + 0xc) + 8);
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x10) =
             *(undefined4 *)(*(int *)(*piVar5 + 0xc) + 4);
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 8) =
             **(undefined4 **)(*piVar5 + 0xc);
      }
    }
    piVar5 = (int *)(param_1 + 0x20);
    if (((int *)*piVar5 == (int *)0x0) || (*(int *)*piVar5 != 0x18)) {
      DAT_0040012c[1] = (int)&PTR_relocation_candidate_003004b9_00400130;
    }
    else {
      iVar4 = relocation_candidate_00200000(0x14,0x200);
      DAT_0040012c[1] = iVar4;
      iVar4 = DAT_0040012c[1];
      if (iVar4 == 0) {
        DAT_0040012c[1] = (int)&PTR_relocation_candidate_003004b9_00400130;
      }
      else {
        puVar3 = *(undefined **)(*piVar5 + 4);
        if (*(undefined **)(*piVar5 + 4) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_003004a1_00400134;
        }
        *(undefined **)(iVar4 + 4) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 8);
        if (*(undefined **)(*piVar5 + 8) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_003004b9_00400130;
        }
        *(undefined **)DAT_0040012c[1] = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0xc);
        if (*(undefined **)(*piVar5 + 0xc) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400138;
        }
        *(undefined **)(DAT_0040012c[1] + 8) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0x10);
        if (*(undefined **)(*piVar5 + 0x10) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_003004a1_0040013c;
        }
        *(undefined **)(DAT_0040012c[1] + 0xc) = puVar3;
        if (*(int *)(*piVar5 + 0x14) == 0) {
          *(undefined **)(DAT_0040012c[1] + 0x10) = PTR_relocation_candidate_003004a1_00400140;
        }
        else {
          *(int *)(DAT_0040012c[1] + 0x10) = *(int *)(*piVar5 + 0x14);
        }
      }
    }
    piVar5 = (int *)(param_1 + 0x24);
    if (((int *)*piVar5 == (int *)0x0) || (*(int *)*piVar5 != 0x24)) {
      DAT_0040012c[2] = (int)&PTR_relocation_candidate_00300499_00400160;
    }
    else {
      iVar4 = relocation_candidate_00200000(0x20,0x200);
      DAT_0040012c[2] = iVar4;
      piVar1 = (int *)DAT_0040012c[2];
      if (piVar1 == (int *)0x0) {
        DAT_0040012c[2] = (int)&PTR_relocation_candidate_00300499_00400160;
      }
      else {
        puVar3 = *(undefined **)(*piVar5 + 4);
        if (*(undefined **)(*piVar5 + 4) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400160;
        }
        *piVar1 = (int)puVar3;
        puVar3 = *(undefined **)(*piVar5 + 8);
        if (*(undefined **)(*piVar5 + 8) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400164;
        }
        *(undefined **)(DAT_0040012c[2] + 4) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0xc);
        if (*(undefined **)(*piVar5 + 0xc) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400168;
        }
        *(undefined **)(DAT_0040012c[2] + 8) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0x10);
        if (*(undefined **)(*piVar5 + 0x10) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_003004b1_0040016c;
        }
        *(undefined **)(DAT_0040012c[2] + 0xc) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0x14);
        if (*(undefined **)(*piVar5 + 0x14) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400170;
        }
        *(undefined **)(DAT_0040012c[2] + 0x10) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0x18);
        if (*(undefined **)(*piVar5 + 0x18) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_003004a9_00400174;
        }
        *(undefined **)(DAT_0040012c[2] + 0x14) = puVar3;
        puVar3 = *(undefined **)(*piVar5 + 0x1c);
        if (*(undefined **)(*piVar5 + 0x1c) == (undefined *)0x0) {
          puVar3 = PTR_relocation_candidate_00300499_00400178;
        }
        *(undefined **)(DAT_0040012c[2] + 0x18) = puVar3;
        if (*(int *)(*piVar5 + 0x20) == 0) {
          *(undefined **)(DAT_0040012c[2] + 0x1c) = PTR_relocation_candidate_003004a1_0040017c;
        }
        else {
          *(int *)(DAT_0040012c[2] + 0x1c) = *(int *)(*piVar5 + 0x20);
        }
      }
    }
  }
  return 0;
}



/* ==== sub_00300ce3 @ 00300ce3 ==== 
 * signature: undefined sub_00300ce3(void)
 * body: 00300ce3-00300e73
 */

undefined4 sub_00300ce3(uint param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 == 0xffffffff) {
    if (param_4 == (int *)0x0) {
      return 0x80004005;
    }
    if (*param_4 != 0x2c) {
      return 0x80004005;
    }
    if (param_4[1] != 1) {
      return 0x80004005;
    }
    sub_003009b3(param_4);
  }
  else if ((DAT_0040012c != (int *)0x0) && (((uint)param_4 & param_3 & param_2 & param_1) != 0)) {
    iVar1 = relocation_candidate_00200000(0x14,0x200);
    DAT_0040012c[1] = iVar1;
    if (DAT_0040012c[1] != 0) {
      uVar2 = relocation_candidate_00200000(0x38,0x201);
      *(undefined4 *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) = uVar2;
      if (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) != 0) {
        *(undefined4 *)(*DAT_0040012c + 4) = 1;
        *(uint *)(DAT_0040012c[1] + 4) = param_1;
        *(uint *)(DAT_0040012c[1] + 8) = param_3;
        *(uint *)DAT_0040012c[1] = param_2;
        *(int **)(DAT_0040012c[1] + 0xc) = param_4;
        iVar1 = (**(code **)(DAT_0040012c[1] + 8))(BYTE_ARRAY_00100000._0_4_,&local_10);
        if (iVar1 == 0) {
          return 0;
        }
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 8) = local_10;
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x10) = local_c
        ;
        *(undefined4 *)
         (*(int *)(BYTE_ARRAY_00100000 + BYTE_ARRAY_00100000._0_4_ * 0x18 + 0xec8) + 0x10) = local_c
        ;
        return 0;
      }
    }
    if (DAT_0040012c[1] != 0) {
      relocation_candidate_00200008(DAT_0040012c[1],0);
    }
    DAT_0040012c[1] = (int)&PTR_relocation_candidate_003004b9_00400130;
  }
  return 0;
}



/* ==== relocation_candidate_00300e74 @ 00300e74 ==== 
 * signature: undefined relocation_candidate_00300e74(void)
 * body: 00300e74-00300e93
 */

undefined4 relocation_candidate_00300e74(int param_1,undefined4 param_2)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  (**(code **)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xecc) + 0x10))(param_1,param_2);
  return 1;
}



/* ==== sub_00300e94 @ 00300e94 ==== 
 * signature: undefined sub_00300e94(void)
 * body: 00300e94-0030119e
 */

int sub_00300e94(char *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 **ppuVar7;
  undefined4 **ppuVar8;
  byte *pbVar9;
  char *pcVar10;
  char *pcVar11;
  byte bVar12;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  undefined4 local_14;
  int local_10;
  char *local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar12 = 0;
  pbVar9 = BYTE_ARRAY_00100000 + 0xd60;
  local_c = (char *)0x0;
  local_8 = 0;
  do {
    if (*(int *)pbVar9 != 0) {
      uStack_24 = *(undefined4 *)(*(int *)pbVar9 + 0xc);
      pcStack_28 = param_1;
      piStack_2c = (int *)0x300ebb;
      iVar3 = sub_00302a9b();
      if (iVar3 != 0) break;
    }
    pbVar9 = pbVar9 + 0x14;
  } while (pbVar9 < BYTE_ARRAY_00100000 + 0xeb4);
  if (pbVar9 <= BYTE_ARRAY_00100000 + 0xeb3) {
    *(int *)(*(int *)pbVar9 + 4) = *(int *)(*(int *)pbVar9 + 4) + 1;
    uVar4 = **(uint **)pbVar9;
    param_2[1] = (uint)pbVar9;
    *param_2 = uVar4 | 0x40000000;
    if (param_3 != 1) {
      return -0x7fffbffb;
    }
    uStack_24 = 0x201;
    pcStack_28 = (char *)0x38;
    piStack_2c = (int *)0x300f01;
    uVar4 = relocation_candidate_00200000();
    param_2[2] = uVar4;
    if (uVar4 == 0) {
      return -0x7fffbffb;
    }
    param_2[3] = *(uint *)(pbVar9 + 4);
    param_2[4] = *(uint *)(pbVar9 + 8);
    return local_8;
  }
  pbVar9 = BYTE_ARRAY_00100000 + 0xd60;
  do {
    if (*(int *)pbVar9 == 0) break;
    pbVar9 = pbVar9 + 0x14;
  } while (pbVar9 < BYTE_ARRAY_00100000 + 0xeb4);
  if (BYTE_ARRAY_00100000 + 0xeb4 <= pbVar9) {
    return -0x7fffbffb;
  }
  uStack_24 = 0x201;
  pcStack_28 = (char *)0x10;
  piStack_2c = (int *)0x300f52;
  iVar3 = relocation_candidate_00200000();
  *(int *)pbVar9 = iVar3;
  if (iVar3 == 0) {
    return -0x7ff8fff2;
  }
  uStack_24 = 1;
  pcStack_28 = param_1;
  piStack_2c = &local_10;
  *param_2 = 0;
  puStack_30 = &local_14;
  ppuVar8 = &puStack_30;
  uStack_34 = 0x300f7c;
  DAT_0040012c = pbVar9;
  iVar3 = relocation_candidate_00200050();
  DAT_0040012c = (byte *)0x0;
  if (iVar3 != 0) {
    local_8 = -0x7fffbffb;
    goto LAB_0030116a;
  }
  ppuVar7 = &puStack_30;
  if (*(int *)(*(int *)pbVar9 + 4) == 0) {
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_44 = 0x70000000;
    uStack_48 = local_14;
    DAT_0040012c = pbVar9;
    relocation_candidate_00200024();
    ppuVar7 = (undefined4 **)&uStack_48;
    if (*(int *)(*(int *)pbVar9 + 4) == 0) {
      local_8 = -0x7fffbffb;
      ppuVar7 = (undefined4 **)&uStack_48;
    }
  }
  DAT_0040012c = (byte *)0x0;
  if (*(int *)(*(int *)pbVar9 + 4) == 0) goto LAB_00301127;
  *(undefined4 *)((int)ppuVar7 + -4) = 0x201;
  uVar4 = 0xffffffff;
  pcVar5 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + (uint)bVar12 * -2 + 1;
  } while (cVar2 != '\0');
  *(uint *)((int)ppuVar7 + -8) = ~uVar4;
  *(undefined4 *)((int)ppuVar7 + -0xc) = 0x300fe1;
  local_c = (char *)relocation_candidate_00200000();
  if (local_c == (char *)0x0) {
LAB_00301120:
    local_8 = -0x7ff8fff2;
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = param_1;
    do {
      pcVar10 = pcVar5;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar10 = pcVar5 + (uint)bVar12 * -2 + 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar10;
    } while (cVar2 != '\0');
    uVar4 = ~uVar4;
    pcVar5 = pcVar10 + -uVar4;
    pcVar10 = local_c;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + ((uint)bVar12 * -2 + 1) * 4;
      pcVar10 = pcVar10 + ((uint)bVar12 * -2 + 1) * 4;
    }
    *(undefined4 *)((int)ppuVar7 + -4) = 0x201;
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar10 = *pcVar5;
      pcVar5 = pcVar5 + (uint)bVar12 * -2 + 1;
      pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar5 = *(char **)(local_10 + 0xb);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + (uint)bVar12 * -2 + 1;
    } while (cVar2 != '\0');
    *(uint *)((int)ppuVar7 + -8) = ~uVar4;
    *(undefined4 *)((int)ppuVar7 + -0xc) = 0x30102e;
    pcVar5 = (char *)relocation_candidate_00200000();
    if (pcVar5 == (char *)0x0) {
      *(undefined4 *)((int)ppuVar7 + -4) = 0;
      *(char **)((int)ppuVar7 + -8) = local_c;
      *(undefined4 *)((int)ppuVar7 + -0xc) = 0x30111a;
      relocation_candidate_00200008();
      local_c = (char *)0x0;
      goto LAB_00301120;
    }
    uVar4 = 0xffffffff;
    pcVar10 = *(char **)(local_10 + 0xb);
    do {
      pcVar11 = pcVar10;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar11 = pcVar10 + (uint)bVar12 * -2 + 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar11;
    } while (cVar2 != '\0');
    uVar4 = ~uVar4;
    pcVar10 = pcVar11 + -uVar4;
    pcVar11 = pcVar5;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + ((uint)bVar12 * -2 + 1) * 4;
      pcVar11 = pcVar11 + ((uint)bVar12 * -2 + 1) * 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar10;
      pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
      pcVar11 = pcVar11 + (uint)bVar12 * -2 + 1;
    }
    *(char **)(*(int *)pbVar9 + 0xc) = local_c;
    *(char **)(*(int *)pbVar9 + 8) = pcVar5;
    param_2[1] = (uint)pbVar9;
    *param_2 = *param_2 | **(uint **)pbVar9 | 0x40000000;
    if (param_3 == 1) {
      if (param_2[2] == 0) {
        *(undefined4 *)((int)ppuVar7 + -4) = 0;
        *(char **)((int)ppuVar7 + -8) = pcVar5;
        *(undefined4 *)((int)ppuVar7 + -0xc) = 0x3010fb;
        relocation_candidate_00200008();
        *(undefined4 *)((int)ppuVar7 + -4) = 0;
        *(char **)((int)ppuVar7 + -8) = local_c;
        *(undefined4 *)((int)ppuVar7 + -0xc) = 0x301107;
        relocation_candidate_00200008();
        local_c = (char *)0x0;
        goto LAB_00301120;
      }
      puVar1 = param_2 + 3;
      uVar4 = *(uint *)(pbVar9 + 4);
      *(char **)((int)ppuVar7 + -4) = s_LJOY_VXD_004001d0;
      *puVar1 = uVar4;
      *(char **)((int)ppuVar7 + -8) = param_1;
      param_2[4] = *(uint *)(pbVar9 + 8);
      *(undefined4 *)((int)ppuVar7 + -0xc) = 0x3010d0;
      iVar3 = sub_00302a9b();
      if ((iVar3 != 0) && ((*param_2 & 0x80) == 0)) {
        *(undefined4 *)(*puVar1 + 0x10) = *(undefined4 *)(*puVar1 + 0xc);
        *(code **)(*puVar1 + 0xc) = relocation_candidate_00300e74;
      }
    }
    else {
      *(undefined4 *)((int)ppuVar7 + -4) = 0;
      *(char **)((int)ppuVar7 + -8) = pcVar5;
      *(undefined4 *)((int)ppuVar7 + -0xc) = 0x30108c;
      relocation_candidate_00200008();
      *(undefined4 *)((int)ppuVar7 + -4) = 0;
      *(char **)((int)ppuVar7 + -8) = local_c;
      *(undefined4 *)((int)ppuVar7 + -0xc) = 0x301099;
      relocation_candidate_00200008();
      local_c = (char *)0x0;
      local_8 = -0x7fffbffb;
    }
  }
LAB_00301127:
  ppuVar8 = ppuVar7;
  if (local_c == (char *)0x0) {
    if ((param_3 == 1) && (uVar4 = param_2[2], uVar4 != 0)) {
      *(undefined4 *)((int)ppuVar7 + -4) = 0;
      *(uint *)((int)ppuVar7 + -8) = uVar4;
      *(undefined4 *)((int)ppuVar7 + -0xc) = 0x301145;
      relocation_candidate_00200008();
      param_2[2] = 0;
    }
    *(undefined4 *)((int)ppuVar7 + -4) = *(undefined4 *)(local_10 + 0xb);
    ppuVar8 = (undefined4 **)((int)ppuVar7 + -8);
    *(undefined4 *)((int)ppuVar7 + -8) = 0;
    *(undefined4 *)((int)ppuVar7 + -0xc) = 0x30115c;
    relocation_candidate_00200010();
    *param_2 = 0;
  }
LAB_0030116a:
  if (local_c != (char *)0x0) {
    return local_8;
  }
  *(undefined4 *)((int)ppuVar8 + -4) = 0;
  *(int *)((int)ppuVar8 + -8) = *(int *)pbVar9;
  *(undefined4 *)((int)ppuVar8 + -0xc) = 0x301179;
  relocation_candidate_00200008();
  pbVar9[0] = 0;
  pbVar9[1] = 0;
  pbVar9[2] = 0;
  pbVar9[3] = 0;
  if (local_8 == 0) {
    return -0x7fffbffb;
  }
  return local_8;
}



/* ==== sub_0030119f @ 0030119f ==== 
 * signature: undefined sub_0030119f(void)
 * body: 0030119f-00301211
 */

void sub_0030119f(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_1 = 0;
  if (*(int *)param_1[1] != 0) {
    piVar1 = (int *)(*(int *)param_1[1] + 4);
    *piVar1 = *piVar1 + -1;
    param_1[1] = 0;
  }
  if (param_2 == 1) {
    piVar1 = param_1 + 2;
    if (*piVar1 != 0) {
      iVar2 = *(int *)(*piVar1 + 0x34);
      if (iVar2 != 0) {
        relocation_candidate_00200008(iVar2,0);
      }
      relocation_candidate_00200008(*piVar1,0);
      *piVar1 = 0;
    }
    if (param_1[5] != 0) {
      relocation_candidate_00200008(param_1[5],0);
      param_1[5] = 0;
    }
    param_1[3] = &PTR_relocation_candidate_003004b9_00400130;
    param_1[4] = &PTR_relocation_candidate_00300499_00400160;
  }
  return;
}



/* ==== sub_00301212 @ 00301212 ==== 
 * signature: undefined sub_00301212(void)
 * body: 00301212-003012a3
 */

void sub_00301212(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int aiStack_24 [5];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar5 = BYTE_ARRAY_00100000 + 0xd60;
  puVar3 = &stack0xfffffff0;
  do {
    iVar1 = *(int *)pbVar5;
    puVar4 = puVar3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0)) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(iVar1 + 8);
      puVar4 = puVar3 + -8;
      *(undefined4 *)(puVar3 + -8) = 0;
      *(undefined4 *)(puVar3 + -0xc) = 0x30123b;
      relocation_candidate_00200010();
      *(undefined4 *)(puVar3 + -0xc) = 0;
      *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(*(int *)pbVar5 + 8);
      *(undefined4 *)(puVar3 + -0x14) = 0x301246;
      relocation_candidate_00200008();
      iVar1 = *(int *)pbVar5;
      *(undefined4 *)(puVar3 + -0xc) = 0;
      *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(puVar3 + -0x14) = 0x301254;
      relocation_candidate_00200008();
      *(undefined4 *)(puVar3 + -0xc) = 0;
      *(int *)(puVar3 + -0x10) = *(int *)pbVar5;
      *(undefined4 *)(puVar3 + -0x14) = 0x30125f;
      relocation_candidate_00200008();
      pbVar5[0] = 0;
      pbVar5[1] = 0;
      pbVar5[2] = 0;
      pbVar5[3] = 0;
      ppuVar2 = *(undefined ***)(pbVar5 + 4);
      if ((ppuVar2 != (undefined **)0x0) && (ppuVar2 != &PTR_relocation_candidate_003004b9_00400130)
         ) {
        *(undefined4 *)(puVar3 + -0xc) = 0;
        *(undefined ***)(puVar3 + -0x10) = ppuVar2;
        *(undefined4 *)(puVar3 + -0x14) = 0x301276;
        relocation_candidate_00200008();
      }
      *(undefined ***)(pbVar5 + 4) = &PTR_relocation_candidate_003004b9_00400130;
      ppuVar2 = *(undefined ***)(pbVar5 + 8);
      if ((ppuVar2 != (undefined **)0x0) && (ppuVar2 != &PTR_relocation_candidate_00300499_00400160)
         ) {
        *(undefined4 *)(puVar3 + -0xc) = 0;
        *(undefined ***)(puVar3 + -0x10) = ppuVar2;
        *(undefined4 *)(puVar3 + -0x14) = 0x30128e;
        relocation_candidate_00200008();
      }
      *(undefined ***)(pbVar5 + 8) = &PTR_relocation_candidate_00300499_00400160;
    }
    pbVar5 = pbVar5 + 0x14;
    puVar3 = puVar4;
  } while (pbVar5 < BYTE_ARRAY_00100000 + 0xeb4);
  return;
}



/* ==== sub_003012a4 @ 003012a4 ==== 
 * signature: undefined sub_003012a4(void)
 * body: 003012a4-003012f6
 */

void sub_003012a4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = DAT_00400128;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    if (puVar1[1] == *(int *)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xec8) + 0x24)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  iVar2 = puVar1[8] + -1;
  puVar1[8] = iVar2;
  if (iVar2 != 0) {
    return;
  }
  (*(code *)**(undefined4 **)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xecc))(2,0,puVar1[1],0,0);
  puVar1[7] = 0;
  return;
}



/* ==== sub_003012f7 @ 003012f7 ==== 
 * signature: undefined sub_003012f7(void)
 * body: 003012f7-003013fe
 */

int sub_003012f7(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar5 = -0x7fffbffb;
  piVar4 = DAT_00400128;
  if (DAT_00400128 != (int *)0x0) {
    do {
      if (piVar4[1] == *(int *)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xec8) + 0x24))
      break;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  if (piVar4 != (int *)0x0) {
    if (piVar4[7] == 0) {
      piVar4[8] = 1;
      piVar4[7] = *(int *)(**(int **)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xec4) + 0xc);
      if (piVar4[4] == 1) {
        (*(code *)**(undefined4 **)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xecc))
                  (1,piVar4[5],piVar4[1],0,0);
      }
    }
    else {
      piVar4[8] = piVar4[8] + 1;
    }
    iVar3 = param_1 * 0x18;
    if ((BYTE_ARRAY_00100000[iVar3 + 0xec0] & 0x80) == 0) {
      uVar2 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar3 + 0xecc) + 0xc))(param_1,1);
      iVar5 = ~uVar2 << 0x1f;
    }
    else {
      local_1c = 0x18;
      puVar1 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar3 + 0xec8);
      local_18 = 1;
      local_14 = *puVar1;
      local_10 = piVar4[1];
      local_c = puVar1[1];
      local_8 = puVar1[2];
      iVar5 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar3 + 0xecc) + 8))(param_1,&local_1c);
    }
    if (iVar5 < 0) {
      if ((BYTE_ARRAY_00100000[iVar3 + 0xec0] & 0x80) == 0) {
        (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar3 + 0xecc) + 0xc))(param_1,0);
      }
    }
    else {
      BYTE_ARRAY_00100000[iVar3 + 0xec3] = BYTE_ARRAY_00100000[iVar3 + 0xec3] | 0xa0;
    }
  }
  return iVar5;
}



/* ==== sub_003013ff @ 003013ff ==== 
 * signature: undefined sub_003013ff(void)
 * body: 003013ff-003014ee
 */

int sub_003013ff(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar5 = -0x7fffbffb;
  local_8 = -0x7fffbffb;
  puVar8 = &stack0xffffffd4;
  iVar7 = param_1 * 0x18;
  puVar1 = (uint *)(BYTE_ARRAY_00100000 + iVar7 + 0xec0);
  if ((*puVar1 & 0x40000) == 0) {
    iVar5 = local_8;
    puVar4 = DAT_00400128;
    if ((*puVar1 & 0x80) != 0) {
      local_20 = 0x18;
      puVar2 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar7 + 0xec8);
      local_1c = 1;
      local_18 = *puVar2;
      local_10 = puVar2[1];
      local_c = puVar2[2];
    }
    for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
      puVar9 = puVar8;
      local_8 = iVar5;
      if (((puVar4[4] == 1) && (puVar4[7] != 0)) &&
         (*(int *)(**(int **)(BYTE_ARRAY_00100000 + iVar7 + 0xec4) + 0xc) == puVar4[7])) {
        if ((*puVar1 & 0x80) == 0) {
          *(undefined4 *)(puVar8 + -4) = 1;
          iVar5 = *(int *)(BYTE_ARRAY_00100000 + iVar7 + 0xecc);
          *(int *)(puVar8 + -8) = param_1;
          pcVar3 = *(code **)(iVar5 + 0xc);
          *(undefined4 *)(puVar8 + -0xc) = 0x3014a9;
          uVar6 = (*pcVar3)();
          local_8 = ~uVar6 << 0x1f;
        }
        else {
          local_14 = puVar4[1];
          *(undefined4 **)(puVar8 + -4) = &local_20;
          iVar5 = *(int *)(BYTE_ARRAY_00100000 + iVar7 + 0xecc);
          *(int *)(puVar8 + -8) = param_1;
          pcVar3 = *(code **)(iVar5 + 8);
          *(undefined4 *)(puVar8 + -0xc) = 0x301499;
          local_8 = (*pcVar3)();
        }
        puVar9 = puVar8 + -8;
        if (-1 < local_8) {
          puVar4[8] = puVar4[8] + 1;
          *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + iVar7 + 0xec8) + 0x24) = puVar4[1];
          BYTE_ARRAY_00100000[iVar7 + 0xec3] = BYTE_ARRAY_00100000[iVar7 + 0xec3] | 0xa0;
          return local_8;
        }
        if ((*puVar1 & 0x80) == 0) {
          *(undefined4 *)(puVar8 + -0xc) = 0;
          iVar5 = *(int *)(BYTE_ARRAY_00100000 + iVar7 + 0xecc);
          puVar9 = puVar8 + -0x10;
          *(int *)(puVar8 + -0x10) = param_1;
          pcVar3 = *(code **)(iVar5 + 0xc);
          *(undefined4 *)(puVar8 + -0x14) = 0x3014ca;
          (*pcVar3)();
        }
      }
      puVar8 = puVar9;
      iVar5 = local_8;
    }
  }
  return iVar5;
}



/* ==== sub_003014ef @ 003014ef ==== 
 * signature: undefined sub_003014ef(void)
 * body: 003014ef-00301652
 */

int sub_003014ef(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = -0x7fffbffb;
  puVar9 = &stack0xffffffd4;
  iVar10 = param_1 * 0x18;
  puVar4 = DAT_00400128;
  if ((BYTE_ARRAY_00100000[iVar10 + 0xec0] & 0x80) != 0) {
    local_20 = 0x18;
    puVar2 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar10 + 0xec8);
    local_1c = 1;
    local_18 = *puVar2;
    local_10 = puVar2[1];
    local_c = puVar2[2];
  }
  do {
    if (puVar4 == (undefined4 *)0x0) {
      return local_8;
    }
    if (((puVar4[7] == 0) && (puVar4[4] == 1)) && (piVar8 = (int *)puVar4[2], piVar8 != (int *)0x0))
    {
      do {
        *(undefined4 *)(puVar9 + -4) =
             *(undefined4 *)(**(int **)(BYTE_ARRAY_00100000 + iVar10 + 0xec4) + 0xc);
        *(int **)(puVar9 + -8) = piVar8 + 1;
        *(undefined4 *)(puVar9 + -0xc) = 0x301576;
        iVar6 = sub_00302a9b();
        if (iVar6 != 0) break;
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
      if (piVar8 != (int *)0x0) {
        pbVar1 = BYTE_ARRAY_00100000 + iVar10 + 0xecc;
        *(undefined4 *)(puVar9 + -4) = 0;
        *(undefined4 *)(puVar9 + -8) = 0;
        puVar2 = *(undefined4 **)pbVar1;
        *(undefined4 *)(puVar9 + -0xc) = puVar4[1];
        *(undefined4 *)(puVar9 + -0x10) = puVar4[5];
        *(undefined4 *)(puVar9 + -0x14) = 1;
        pcVar3 = (code *)*puVar2;
        *(undefined4 *)(puVar9 + -0x18) = 0x3015a1;
        iVar6 = (*pcVar3)();
        if ((iVar6 == 0) || (iVar6 == 1)) {
          if ((BYTE_ARRAY_00100000[iVar10 + 0xec0] & 0x80) == 0) {
            *(undefined4 *)(puVar9 + -4) = 1;
            iVar6 = *(int *)pbVar1;
            *(int *)(puVar9 + -8) = param_1;
            pcVar3 = *(code **)(iVar6 + 0xc);
            *(undefined4 *)(puVar9 + -0xc) = 0x3015d4;
            uVar7 = (*pcVar3)();
            local_8 = ~uVar7 << 0x1f;
          }
          else {
            local_14 = puVar4[1];
            *(undefined4 **)(puVar9 + -4) = &local_20;
            iVar6 = *(int *)pbVar1;
            *(int *)(puVar9 + -8) = param_1;
            pcVar3 = *(code **)(iVar6 + 8);
            *(undefined4 *)(puVar9 + -0xc) = 0x3015c8;
            local_8 = (*pcVar3)();
          }
          if (-1 < local_8) {
            puVar4[8] = 1;
            puVar4[7] = *(undefined4 *)(**(int **)(BYTE_ARRAY_00100000 + iVar10 + 0xec4) + 0xc);
            *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + iVar10 + 0xec8) + 0x24) = puVar4[1];
            BYTE_ARRAY_00100000[iVar10 + 0xec3] = BYTE_ARRAY_00100000[iVar10 + 0xec3] | 0xa0;
            return local_8;
          }
          puVar5 = puVar9 + -8;
          if ((BYTE_ARRAY_00100000[iVar10 + 0xec0] & 0x80) == 0) {
            *(undefined4 *)(puVar9 + -0xc) = 0;
            iVar6 = *(int *)pbVar1;
            *(int *)(puVar9 + -0x10) = param_1;
            pcVar3 = *(code **)(iVar6 + 0xc);
            *(undefined4 *)(puVar9 + -0x14) = 0x3015f5;
            (*pcVar3)();
            puVar5 = puVar9 + -0x10;
          }
          puVar9 = puVar5;
          *(undefined4 *)(puVar9 + -4) = 0;
          puVar2 = *(undefined4 **)pbVar1;
          *(undefined4 *)(puVar9 + -8) = 0;
          *(undefined4 *)(puVar9 + -0xc) = puVar4[1];
          *(undefined4 *)(puVar9 + -0x10) = 1;
          *(undefined4 *)(puVar9 + -0x14) = 2;
          pcVar3 = (code *)*puVar2;
          *(undefined4 *)(puVar9 + -0x18) = 0x301604;
          (*pcVar3)();
          puVar4[8] = 0;
          puVar4[7] = 0;
        }
      }
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}



/* ==== sub_00301653 @ 00301653 ==== 
 * signature: undefined sub_00301653(void)
 * body: 00301653-003017db
 */

int sub_00301653(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x10000;
  local_10 = -0x7fffbffb;
  local_c = 1;
  puVar9 = (undefined4 *)0x0;
  for (puVar2 = DAT_00400128; puVar4 = DAT_00400128, puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    if ((puVar2[2] == 0) && (puVar2[7] == 0)) {
      local_c = 0;
      break;
    }
  }
  for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    if ((((puVar4[2] == 0) && (puVar4[7] == 0)) && (puVar4[4] == 1)) && ((uint)puVar4[6] < local_8))
    {
      puVar9 = puVar4;
      local_8 = puVar4[6];
    }
  }
  if (puVar9 == (undefined4 *)0x0) {
    return -0x7fffbffb;
  }
  puStack_34 = (undefined4 *)0x0;
  iVar7 = param_1 * 0x18;
  iStack_38 = 0;
  pbVar1 = BYTE_ARRAY_00100000 + iVar7 + 0xecc;
  uStack_3c = puVar9[1];
  iStack_40 = puVar9[5];
  iVar5 = (*(code *)**(undefined4 **)pbVar1)(1);
  if (iVar5 != 0) {
    if (iVar5 == 1) goto LAB_00301720;
    if (((local_c != 0) && (0x1ff < local_8)) && (local_8 < 0x210)) {
      iVar5 = 1;
    }
  }
  if ((iVar5 != 1) && (iVar5 != 0)) {
    return local_10;
  }
LAB_00301720:
  if ((BYTE_ARRAY_00100000[iVar7 + 0xec0] & 0x80) == 0) {
    puStack_34 = (undefined4 *)0x1;
    iStack_38 = param_1;
    uStack_3c = 0x30176e;
    uVar6 = (**(code **)(*(int *)pbVar1 + 0xc))();
    local_10 = ~uVar6 << 0x1f;
  }
  else {
    local_24 = 0x18;
    puVar2 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar7 + 0xec8);
    local_20 = 1;
    local_1c = *puVar2;
    local_18 = puVar9[1];
    local_14 = puVar2[1];
    local_10 = puVar2[2];
    puStack_34 = &local_24;
    iStack_38 = param_1;
    uStack_3c = 0x301762;
    local_10 = (**(code **)(*(int *)pbVar1 + 8))();
  }
  piVar8 = &iStack_38;
  if (local_10 < 0) {
    if ((BYTE_ARRAY_00100000[iVar7 + 0xec0] & 0x80) == 0) {
      uStack_3c = 0;
      piVar8 = &iStack_40;
      iStack_40 = param_1;
      (**(code **)(*(int *)pbVar1 + 0xc))();
    }
    *(undefined4 *)((int)piVar8 + -4) = 0;
    puVar2 = *(undefined4 **)pbVar1;
    *(undefined4 *)((int)piVar8 + -8) = 0;
    *(undefined4 *)((int)piVar8 + -0xc) = puVar9[1];
    *(undefined4 *)((int)piVar8 + -0x10) = 1;
    *(undefined4 *)((int)piVar8 + -0x14) = 2;
    pcVar3 = (code *)*puVar2;
    *(undefined4 *)((int)piVar8 + -0x18) = 0x3017cf;
    (*pcVar3)();
  }
  else {
    puVar9[8] = 1;
    puVar9[7] = *(undefined4 *)(**(int **)(BYTE_ARRAY_00100000 + iVar7 + 0xec4) + 0xc);
    BYTE_ARRAY_00100000[iVar7 + 0xec3] = BYTE_ARRAY_00100000[iVar7 + 0xec3] | 0xa0;
    local_10 = 0;
    *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + iVar7 + 0xec8) + 0x24) = puVar9[1];
  }
  return local_10;
}



/* ==== sub_003017dc @ 003017dc ==== 
 * signature: undefined sub_003017dc(void)
 * body: 003017dc-0030187c
 */

int sub_003017dc(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar5 = param_1 * 0x18;
  puVar1 = (uint *)(BYTE_ARRAY_00100000 + iVar5 + 0xec0);
  if ((*puVar1 & 0x80) == 0) {
    uVar4 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar5 + 0xecc) + 0xc))(param_1,1);
    iVar3 = ~uVar4 << 0x1f;
  }
  else {
    local_1c = 0x18;
    puVar2 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar5 + 0xec8);
    local_18 = 1;
    local_14 = *puVar2;
    local_10 = puVar2[9];
    local_8 = puVar2[2];
    local_c = puVar2[1];
    iVar3 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar5 + 0xecc) + 8))(param_1,&local_1c);
  }
  if (iVar3 < 0) {
    if ((*puVar1 & 0x80) == 0) {
      (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar5 + 0xecc) + 0xc))(param_1,0);
    }
  }
  else {
    uVar4 = *puVar1;
    *puVar1 = uVar4 | 0x80000000;
    *puVar1 = uVar4 & 0xdfffffff | 0x80000000;
  }
  return iVar3;
}



/* ==== sub_0030187d @ 0030187d ==== 
 * signature: undefined sub_0030187d(void)
 * body: 0030187d-00301882
 */

undefined4 sub_0030187d(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 0x80004005;
}



/* ==== sub_00301883 @ 00301883 ==== 
 * signature: undefined sub_00301883(void)
 * body: 00301883-00301980
 */

undefined4 sub_00301883(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uStackY_40;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar4 = param_1 * 0x18;
  local_8 = 0;
  if ((BYTE_ARRAY_00100000[iVar4 + 0xec0] & 0x80) == 0) {
    iVar4 = *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xec4);
    local_c = param_1;
    if (param_2 == 0) {
      local_c = 0xf;
    }
    uVar8 = (param_2 == 0) - 1 & param_1;
    if ((int)uVar8 <= (int)local_c) {
      iVar5 = uVar8 * 0x18 + 0x100ec0;
      puVar6 = &stack0xffffffd4;
      do {
        puVar7 = puVar6;
        if (((*(byte *)(iVar5 + 3) & 0x80) != 0) && (*(int *)(iVar5 + 4) == iVar4)) {
          if ((int)uVar8 < (int)param_1) {
            local_8 = 1;
          }
          *(undefined4 *)(puVar6 + -4) = 0;
          iVar2 = *(int *)(iVar5 + 0xc);
          puVar7 = puVar6 + -8;
          *(uint *)(puVar6 + -8) = uVar8;
          pcVar3 = *(code **)(iVar2 + 0xc);
          *(undefined4 *)(puVar6 + -0xc) = 0x301954;
          (*pcVar3)();
          if ((*(byte *)(iVar5 + 3) & 0x20) != 0) {
            *(uint *)(puVar6 + -0xc) = uVar8;
            *(undefined4 *)(puVar6 + -0x10) = 0x301960;
            sub_003012a4();
          }
          *(undefined4 *)(puVar6 + -0xc) = 1;
          *(int *)(puVar6 + -0x10) = iVar5;
          *(undefined4 *)(puVar6 + -0x14) = 0x30196b;
          sub_0030119f();
        }
        iVar5 = iVar5 + 0x18;
        uVar8 = uVar8 + 1;
        puVar6 = puVar7;
      } while ((int)uVar8 <= (int)local_c);
    }
  }
  else {
    local_20 = 0x18;
    puVar1 = *(undefined4 **)(BYTE_ARRAY_00100000 + iVar4 + 0xec8);
    local_1c = 2;
    local_18 = *puVar1;
    local_14 = puVar1[9];
    local_c = puVar1[2];
    local_10 = puVar1[1];
    (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xecc) + 8))(param_1,&local_20);
    if ((BYTE_ARRAY_00100000[iVar4 + 0xec3] & 0x20) != 0) {
      sub_003012a4(param_1);
    }
    sub_0030119f(BYTE_ARRAY_00100000 + iVar4 + 0xec0,1);
  }
  return local_8;
}



/* ==== sub_00301981 @ 00301981 ==== 
 * signature: undefined sub_00301981(void)
 * body: 00301981-003019f9
 */

undefined4 sub_00301981(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_110 [260];
  undefined1 local_c [4];
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_0020007c(local_110,s_Joystick_dConfiguration_004001dc,param_1 + 1);
  local_8 = 0x70;
  iVar2 = relocation_candidate_00200074(param_2,local_110,0,local_c,param_3,&local_8);
  if (iVar2 == 0) {
    if (((param_3[2] & 1) != 0) && (uVar1 = *param_3, (uVar1 & 0x80000) == 0)) {
      *param_3 = uVar1 | 0x80000;
      *param_3 = uVar1 & 0xff8fffff | 0x80000;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}



/* ==== sub_003019fa @ 003019fa ==== 
 * signature: undefined sub_003019fa(void)
 * body: 003019fa-00301add
 */

undefined4 sub_003019fa(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte bVar8;
  undefined1 local_110 [260];
  undefined1 local_c [4];
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar8 = 0;
  uVar6 = 2;
  iVar2 = sub_00301981(param_1,param_2,param_4);
  if (iVar2 == 0) {
    relocation_candidate_0020007c(local_110,s_Joystick_dOEMCallout_004001f4,param_1 + 1);
    local_8 = 0x104;
    iVar2 = relocation_candidate_00200074(param_2,local_110,0,local_c,param_3,&local_8);
    if (((iVar2 == 0) && (iVar2 = sub_00302a9b(param_3,s_vjoyd_vxd_004002b0), iVar2 == 0)) &&
       (iVar2 = sub_00302a9b(param_3,s_msjstick_drv_004002c0), iVar2 == 0)) {
      return 0;
    }
    *param_3 = '\0';
    if (((*(int *)(param_4 + 0x68) != 0) || ((*(byte *)(param_4 + 8) & 4) != 0)) &&
       (DAT_00400120 != (char *)0x0)) {
      *(byte *)(param_4 + 3) = *(byte *)(param_4 + 3) | 4;
      uVar3 = 0xffffffff;
      pcVar5 = DAT_00400120;
      do {
        pcVar7 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar5 + (uint)bVar8 * -2 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar7 + -uVar3;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)param_3 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + ((uint)bVar8 * -2 + 1) * 4;
        param_3 = param_3 + ((uint)bVar8 * -2 + 1) * 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_3 = *pcVar5;
        pcVar5 = pcVar5 + (uint)bVar8 * -2 + 1;
        param_3 = param_3 + (uint)bVar8 * -2 + 1;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}



/* ==== sub_00301ade @ 00301ade ==== 
 * signature: undefined sub_00301ade(void)
 * body: 00301ade-00301be9
 */

bool sub_00301ade(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  undefined1 local_10 [4];
  uint local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar9 = 0;
  local_8 = (int)DAT_00400120;
  iVar2 = relocation_candidate_00200074(param_1,s_OEMCallout_0040020c,0,local_10,0,&local_c);
  if (iVar2 == 0) {
    pcVar5 = (char *)0x0;
    if (((1 < local_c) &&
        (DAT_00400120 = (char *)relocation_candidate_00200000(local_c,0x200), pcVar5 = DAT_00400120,
        DAT_00400120 != (char *)0x0)) &&
       (iVar2 = relocation_candidate_00200074
                          (param_1,s_OEMCallout_0040020c,0,local_10,DAT_00400120,&local_c),
       pcVar5 = DAT_00400120, iVar2 != 0)) {
      pcVar5 = (char *)0x0;
      relocation_candidate_00200008(DAT_00400120,0);
    }
  }
  else {
    pcVar5 = (char *)relocation_candidate_00200000(0xd,0x200);
    if (pcVar5 != (char *)0x0) {
      uVar3 = 0xffffffff;
      pcVar7 = s_MSANALOG_VXD_004000c8;
      do {
        pcVar8 = pcVar7;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar8 = pcVar7 + (uint)bVar9 * -2 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar7 = pcVar8 + -uVar3;
      pcVar8 = pcVar5;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + ((uint)bVar9 * -2 + 1) * 4;
        pcVar8 = pcVar8 + ((uint)bVar9 * -2 + 1) * 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
        pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
      }
    }
  }
  if (local_8 == 0) {
    DAT_00400120 = pcVar5;
    return pcVar5 != (char *)0x0;
  }
  DAT_00400120 = pcVar5;
  if (pcVar5 != (char *)0x0) {
    bVar6 = false;
    iVar2 = sub_00302a9b(local_8,pcVar5);
    if (iVar2 != 0) goto LAB_00301bcc;
  }
  bVar6 = true;
LAB_00301bcc:
  relocation_candidate_00200008(local_8,0);
  return bVar6;
}



/* ==== sub_00301bea @ 00301bea ==== 
 * signature: undefined sub_00301bea(void)
 * body: 00301bea-00301dbf
 */

void sub_00301bea(undefined4 param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;
  uint *puVar5;
  int iVar6;
  char local_184 [260];
  uint local_80;
  undefined4 local_7c;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_10 = sub_00301ade(param_1);
LAB_00301c04:
  iVar6 = 0;
  puVar5 = (uint *)(BYTE_ARRAY_00100000 + 0xec0);
  do {
    local_8 = sub_003019fa(iVar6,param_1,local_184,&local_80);
    if (local_8 == 2) {
      if (((*puVar5 & 0x80000000) != 0) && (iVar3 = sub_00301883(iVar6,0), iVar3 != 0))
      goto LAB_00301c04;
    }
    else {
      uVar1 = *puVar5;
      if ((((uVar1 & 0x80000000) != 0) &&
          ((((local_c = uVar1 & 0x4000000, (local_c == 0) != (local_8 != 1) ||
             ((local_c != 0 && (local_10 != 0)))) ||
            (((uVar1 & 0x10000000) == 0 &&
             (iVar3 = sub_00302a9b(*(undefined4 *)(*(int *)puVar5[1] + 0xc),local_184), iVar3 == 0))
            )) || ((((*puVar5 & 0x10000000) != 0 &&
                    (iVar3 = sub_00302a9b(*(undefined4 *)(puVar5[2] + 0x34),local_184), iVar3 == 0))
                   || (*(uint *)(puVar5[2] + 4) != local_80)))))) &&
         (iVar3 = sub_00301883(iVar6,0), iVar3 != 0)) goto LAB_00301c04;
      if ((local_184[0] != '\0') && ((*puVar5 & 0x80000000) == 0)) {
        if ((*puVar5 & 0x100) == 0) {
          BYTE_ARRAY_00100000._0_4_ = iVar6;
          iVar3 = sub_00300e94(local_184,puVar5,1);
          if (iVar3 == -0x7fffbffb) {
            sub_00300e94(DAT_00400120,puVar5,1);
          }
          else if (local_8 != 1) goto LAB_00301d3f;
          local_80 = local_80 | 0x4000000;
          *puVar5 = *puVar5 | 0x4000000;
        }
LAB_00301d3f:
        if ((local_80 & 0x20000000) != 0) {
          *(byte *)((int)puVar5 + 2) = *(byte *)((int)puVar5 + 2) | 1;
        }
        if ((*puVar5 & 0x80) == 0) {
          ppuVar4 = (undefined **)(BYTE_ARRAY_00100000 + 0xec0);
          do {
            if ((ppuVar4[1] == (undefined *)puVar5[1]) &&
               ((puVar2 = *ppuVar4, ((uint)puVar2 & 0x20000000) != 0 ||
                ((((uint)puVar2 & 0x80000000) != 0 && (((uint)puVar2 & 0x10000) == 0)))))) {
              sub_00301883(iVar6,0);
              goto LAB_00301c04;
            }
            ppuVar4 = ppuVar4 + 6;
          } while (ppuVar4 < VxD_service_table);
        }
        uVar1 = puVar5[2];
        if (uVar1 != 0) {
          *(uint *)(uVar1 + 4) = local_80;
          *(undefined4 *)(uVar1 + 8) = local_7c;
        }
      }
    }
    puVar5 = puVar5 + 6;
    iVar6 = iVar6 + 1;
    if (BYTE_ARRAY_00100000 + 0x103f < puVar5) {
      return;
    }
  } while( true );
}



/* ==== sub_00301dc0 @ 00301dc0 ==== 
 * signature: undefined sub_00301dc0(void)
 * body: 00301dc0-00301ee5
 */

void sub_00301dc0(void)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint *puVar8;
  undefined4 local_1c;
  undefined4 local_18;
  byte local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar6 = &stack0xffffffd8;
  iVar7 = 0;
  puVar8 = (uint *)(BYTE_ARRAY_00100000 + 0xec0);
  do {
    uVar2 = *puVar8;
    if (((uVar2 & 0x40000000) != 0) && ((uVar2 & 0x80000000) == 0)) {
      if ((uVar2 & 0x100) == 0) {
        if ((uVar2 & 0x10000) == 0) {
          if ((uVar2 & 0x20000000) == 0) {
            *(int *)(puVar6 + -4) = iVar7;
            if ((uVar2 & 0x20000) == 0) {
              *(undefined4 *)(puVar6 + -8) = 0x301e2f;
              iVar4 = sub_003013ff();
              if (iVar4 < 0) {
                *(int *)(puVar6 + -4) = iVar7;
                *(undefined4 *)(puVar6 + -8) = 0x301e3c;
                iVar4 = sub_003014ef();
                if (iVar4 < 0) {
                  *(int *)(puVar6 + -4) = iVar7;
                  *(undefined4 *)(puVar6 + -8) = 0x301e49;
                  iVar4 = sub_00301653();
                  if (iVar4 < 0) goto LAB_00301e50;
                }
              }
            }
            else {
              *(undefined4 *)(puVar6 + -8) = 0x301e1b;
              iVar4 = sub_003013ff();
              if (iVar4 < 0) {
                *(int *)(puVar6 + -4) = iVar7;
                *(undefined4 *)(puVar6 + -8) = 0x301e28;
                iVar4 = sub_00301653();
                goto LAB_00301e56;
              }
            }
            goto LAB_00301e68;
          }
          *(int *)(puVar6 + -4) = iVar7;
          *(undefined4 *)(puVar6 + -8) = 0x301e0c;
          iVar4 = sub_003012f7();
        }
        else {
LAB_00301e50:
          *(int *)(puVar6 + -4) = iVar7;
          *(undefined4 *)(puVar6 + -8) = 0x301e56;
          iVar4 = sub_003017dc();
        }
LAB_00301e56:
        if (iVar4 < 0) {
          *(undefined4 *)(puVar6 + -4) = 1;
          *(uint **)(puVar6 + -8) = puVar8;
          *(undefined4 *)(puVar6 + -0xc) = 0x301e65;
          sub_0030119f();
        }
      }
      else {
        *(int *)(puVar6 + -4) = iVar7;
        *(undefined4 *)(puVar6 + -8) = 0x301df3;
        sub_0030187d();
      }
    }
LAB_00301e68:
    if ((*puVar8 & 0x80000000) != 0) {
      if ((*puVar8 & 0x80) == 0) {
        *(undefined4 **)(puVar6 + -4) = &local_10;
        puVar5 = puVar6 + -8;
        *(int *)(puVar6 + -8) = iVar7;
        pcVar3 = *(code **)(puVar8[3] + 8);
        *(undefined4 *)(puVar6 + -0xc) = 0x301ea5;
        iVar4 = (*pcVar3)();
        puVar6 = puVar6 + -8;
        if (iVar4 != 0) {
          puVar1 = puVar8 + 2;
          *(undefined4 *)(*puVar1 + 8) = local_10;
          *(undefined4 *)(*puVar1 + 0x10) = local_c;
          *(undefined4 *)(*puVar1 + 0xc) = local_8;
          puVar6 = puVar5;
        }
      }
      else {
        *(undefined4 **)(puVar6 + -4) = &local_1c;
        local_14[0] = BYTE_ARRAY_00100000[0x60];
        local_14[1] = BYTE_ARRAY_00100000[0x61];
        local_14[2] = BYTE_ARRAY_00100000[0x62];
        local_14[3] = BYTE_ARRAY_00100000[99];
        *(undefined4 *)(puVar6 + -8) = 2;
        uVar2 = puVar8[3];
        local_1c = 0xc;
        local_18 = 0x10000;
        *(int *)(puVar6 + -0xc) = iVar7;
        pcVar3 = *(code **)(uVar2 + 0x10);
        *(undefined4 *)(puVar6 + -0x10) = 0x301e98;
        (*pcVar3)();
        puVar6 = puVar6 + -0xc;
      }
      *(int *)(puVar6 + -4) = iVar7;
      *(undefined4 *)(puVar6 + -8) = 0x301ecc;
      sub_003004bf();
    }
    puVar8 = puVar8 + 6;
    iVar7 = iVar7 + 1;
    if (BYTE_ARRAY_00100000 + 0x103f < puVar8) {
      return;
    }
  } while( true );
}



/* ==== sub_00301ee6 @ 00301ee6 ==== 
 * signature: undefined sub_00301ee6(void)
 * body: 00301ee6-003020ee
 */

undefined4 sub_00301ee6(uint *param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint **ppuVar7;
  uint *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint *puVar13;
  byte bVar14;
  uint *puStack_b4;
  uint *puStack_b0;
  uint **ppuStack_ac;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_2c;
  undefined4 local_28;
  byte local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint *local_14;
  int local_10;
  uint *local_c;
  int local_8;
  char *pcVar12;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar14 = 0;
  iVar3 = (int)param_1 * 0x18;
  puVar1 = (uint *)(BYTE_ARRAY_00100000 + iVar3 + 0xec0);
  local_8 = iVar3;
  if ((*puVar1 & 0x10000000) == 0) {
    ppuStack_ac = (uint **)0x200;
    *puVar1 = *puVar1 | 0x10000000;
    local_14 = (uint *)0x0;
    uVar5 = 0xffffffff;
    pcVar12 = *(char **)(**(int **)(BYTE_ARRAY_00100000 + iVar3 + 0xec4) + 0xc);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar2 != '\0');
    puStack_b0 = (uint *)~uVar5;
    puStack_b4 = (uint *)0x301f4e;
    local_c = (uint *)relocation_candidate_00200000();
    if (local_c == (uint *)0x0) {
      return 0x80004005;
    }
    uVar5 = 0xffffffff;
    pcVar12 = *(char **)(**(int **)(BYTE_ARRAY_00100000 + iVar3 + 0xec4) + 0xc);
    do {
      pcVar11 = pcVar12;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar11 = pcVar12 + (uint)bVar14 * -2 + 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar11;
    } while (cVar2 != '\0');
    uVar5 = ~uVar5;
    puVar8 = (uint *)(pcVar11 + -uVar5);
    puVar13 = local_c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar13 = *puVar8;
      puVar8 = puVar8 + (uint)bVar14 * -2 + 1;
      puVar13 = puVar13 + (uint)bVar14 * -2 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(char *)puVar13 = (char)*puVar8;
      puVar8 = (uint *)((int)puVar8 + (uint)bVar14 * -2 + 1);
      puVar13 = (uint *)((int)puVar13 + (uint)bVar14 * -2 + 1);
    }
    pbVar9 = BYTE_ARRAY_00100000 + local_8 + 0xec8;
    ppuStack_ac = (uint **)0x1;
    puStack_b0 = param_1;
    local_10 = *(int *)(*(int *)pbVar9 + 0x24);
    puStack_b4 = (uint *)0x301f9f;
    sub_00301883();
    ppuStack_ac = &local_14;
    puStack_b0 = (uint *)0x301fab;
    iVar4 = sub_003024b1();
    if (iVar4 == 0) {
      ppuStack_ac = (uint **)&local_9c;
      puStack_b0 = local_14;
      puStack_b4 = param_1;
      iVar4 = sub_00301981();
      if (iVar4 == 0) {
        ppuStack_ac = (uint **)0x1;
        BYTE_ARRAY_00100000._0_4_ = param_1;
        puStack_b4 = DAT_00400120;
        puStack_b0 = puVar1;
        sub_00300e94();
        local_9c = local_9c | 0x4000000;
        if (*(int *)pbVar9 != 0) {
          *(uint **)(*(int *)pbVar9 + 0x34) = local_c;
          iVar4 = *(int *)pbVar9;
          ppuStack_ac = (uint **)param_1;
          *(uint *)(iVar4 + 4) = local_9c;
          *(undefined4 *)(iVar4 + 8) = local_98;
          *(int *)(*(int *)pbVar9 + 0x24) = local_10;
          if (local_10 == 0) {
            puStack_b0 = (uint *)0x30201f;
            iVar4 = sub_003017dc();
            if (iVar4 < 0) {
LAB_0030203e:
              ppuStack_ac = (uint **)0x1;
              puStack_b4 = (uint *)0x302046;
              puStack_b0 = puVar1;
              sub_0030119f();
            }
            else {
              BYTE_ARRAY_00100000[iVar3 + 0xec2] = BYTE_ARRAY_00100000[iVar3 + 0xec2] | 1;
            }
          }
          else {
            puStack_b0 = (uint *)0x302031;
            iVar4 = sub_003012f7();
            if (iVar4 < 0) goto LAB_0030203e;
            BYTE_ARRAY_00100000[iVar3 + 0xec2] = BYTE_ARRAY_00100000[iVar3 + 0xec2] & 0xfe;
          }
        }
      }
    }
    uVar5 = *puVar1;
    if ((uVar5 & 0x80000000) != 0) {
      *puVar1 = uVar5 | 0x14000000;
      if ((uVar5 & 0x80) == 0) {
        ppuStack_ac = (uint **)&local_20;
        puStack_b0 = param_1;
        puStack_b4 = (uint *)0x30209b;
        iVar3 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + local_8 + 0xecc) + 8))();
        ppuVar7 = &puStack_b0;
        if (iVar3 != 0) {
          *(undefined4 *)(*(int *)pbVar9 + 8) = local_20;
          *(undefined4 *)(*(int *)pbVar9 + 0x10) = local_1c;
          *(undefined4 *)(*(int *)pbVar9 + 0xc) = local_18;
          ppuVar7 = &puStack_b0;
        }
      }
      else {
        ppuStack_ac = (uint **)&local_2c;
        local_24[0] = BYTE_ARRAY_00100000[0x60];
        local_24[1] = BYTE_ARRAY_00100000[0x61];
        local_24[2] = BYTE_ARRAY_00100000[0x62];
        local_24[3] = BYTE_ARRAY_00100000[99];
        puStack_b0 = (uint *)0x2;
        puStack_b4 = param_1;
        local_2c = 0xc;
        local_28 = 0x10000;
        (**(code **)(*(int *)(BYTE_ARRAY_00100000 + local_8 + 0xecc) + 0x10))();
        ppuVar7 = &puStack_b4;
      }
      *(uint **)((int)ppuVar7 + -4) = param_1;
      *(undefined4 *)((int)ppuVar7 + -8) = 0x3020c1;
      sub_003004bf();
      uVar10 = 0;
      goto LAB_003020da;
    }
    ppuStack_ac = (uint **)0x0;
    puStack_b0 = local_c;
    puStack_b4 = (uint *)0x3020d2;
    relocation_candidate_00200008();
  }
  else {
    ppuStack_ac = (uint **)0x1;
    puStack_b0 = param_1;
    puStack_b4 = (uint *)0x301f15;
    sub_00301883();
  }
  ppuVar7 = (uint **)&stack0xffffff58;
  uVar10 = 0x80004005;
LAB_003020da:
  *(undefined4 *)((int)ppuVar7 + -4) = 0x3020df;
  sub_00301212();
  return uVar10;
}



/* ==== sub_003020ef @ 003020ef ==== 
 * signature: undefined sub_003020ef(void)
 * body: 003020ef-00302124
 */

void sub_003020ef(void)

{
  int iVar1;
  undefined4 local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_4 = 0;
  iVar1 = sub_003024b1(&local_4);
  if (iVar1 == 0) {
    sub_00301bea(local_4);
    sub_00301dc0();
    sub_00301212();
  }
  return;
}



/* ==== sub_00302125 @ 00302125 ==== 
 * signature: undefined sub_00302125(void)
 * body: 00302125-003021b2
 */

void sub_00302125(undefined4 *param_1)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = BYTE_ARRAY_00100000 + 0x60;
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  for (iVar1 = 0x33f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pbVar2 = *param_1;
    param_1 = param_1 + 1;
    pbVar2 = pbVar2 + 4;
  }
  sub_003020ef();
  if (BYTE_ARRAY_00100000._196_4_ == 0) {
    BYTE_ARRAY_00100000[0xc4] = 0xff;
    BYTE_ARRAY_00100000[0xc5] = 0xff;
    BYTE_ARRAY_00100000[0xc6] = 0xff;
    BYTE_ARRAY_00100000[199] = 0xff;
  }
  if (BYTE_ARRAY_00100000._200_4_ == 0) {
    BYTE_ARRAY_00100000[200] = 0xff;
    BYTE_ARRAY_00100000[0xc9] = 0xff;
    BYTE_ARRAY_00100000[0xca] = 0xff;
    BYTE_ARRAY_00100000[0xcb] = 0xff;
  }
  if (BYTE_ARRAY_00100000._204_4_ == 0) {
    BYTE_ARRAY_00100000[0xcc] = 0xff;
    BYTE_ARRAY_00100000[0xcd] = 0xff;
    BYTE_ARRAY_00100000[0xce] = 0xff;
    BYTE_ARRAY_00100000[0xcf] = 0xff;
  }
  if (BYTE_ARRAY_00100000._208_4_ == 0) {
    BYTE_ARRAY_00100000[0xd0] = 0xff;
    BYTE_ARRAY_00100000[0xd1] = 0xff;
    BYTE_ARRAY_00100000[0xd2] = 0xff;
    BYTE_ARRAY_00100000[0xd3] = 0xff;
  }
  if (BYTE_ARRAY_00100000._212_4_ == 0) {
    BYTE_ARRAY_00100000[0xd4] = 0xff;
    BYTE_ARRAY_00100000[0xd5] = 0xff;
    BYTE_ARRAY_00100000[0xd6] = 0xff;
    BYTE_ARRAY_00100000[0xd7] = 0xff;
  }
  if (BYTE_ARRAY_00100000._216_4_ == 0) {
    BYTE_ARRAY_00100000[0xd8] = 0xff;
    BYTE_ARRAY_00100000[0xd9] = 0xff;
    BYTE_ARRAY_00100000[0xda] = 0xff;
    BYTE_ARRAY_00100000[0xdb] = 0xff;
  }
  return;
}



/* ==== sub_003021b3 @ 003021b3 ==== 
 * signature: undefined sub_003021b3(void)
 * body: 003021b3-0030222d
 */

void sub_003021b3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = relocation_candidate_00200074(param_2,param_3,0,0,0,&local_8);
  if (iVar1 == 0) {
    iVar1 = relocation_candidate_00200000(local_8,0x200);
    if (iVar1 != 0) {
      iVar2 = relocation_candidate_00200074(param_2,param_3,0,&local_c,iVar1,&local_8);
      if (iVar2 == 0) {
        relocation_candidate_00200084(param_1,param_3,0,local_c,iVar1,local_8);
      }
      relocation_candidate_00200008(iVar1,0);
    }
  }
  return;
}



/* ==== sub_0030222e @ 0030222e ==== 
 * signature: undefined sub_0030222e(void)
 * body: 0030222e-00302433
 */

int sub_0030222e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = relocation_candidate_002000ac(param_2,0,0,0,0,0,0,&local_c,&local_10,&local_20,0,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_c != 0) {
    local_10 = local_10 + 1;
    iVar1 = relocation_candidate_00200000(local_10,0x200);
    if (iVar1 == 0) {
      return 0xe;
    }
    local_8 = relocation_candidate_00200000(local_20,0x200);
    if (local_8 == 0) {
      relocation_candidate_00200008(iVar1,0);
      return 0xe;
    }
    uVar3 = 0;
    iVar2 = 0;
    if (local_c != 0) {
      do {
        local_1c = local_20;
        local_18 = local_10;
        iVar2 = relocation_candidate_002000b4
                          (param_2,uVar3,iVar1,&local_18,0,&local_24,local_8,&local_1c);
        if ((iVar2 != 0) ||
           (iVar2 = relocation_candidate_00200084(param_1,iVar1,0,local_24,local_8,local_1c),
           iVar2 != 0)) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_c);
    }
    relocation_candidate_00200008(iVar1,0);
    relocation_candidate_00200008(local_8,0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar1 = relocation_candidate_002000ac(param_2,0,0,0,&local_c,&local_10,0,0,0,0,0,0);
  if ((iVar1 == 0) && (local_c != 0)) {
    local_10 = local_10 + 1;
    iVar2 = relocation_candidate_00200000(local_10,0x200);
    if (iVar2 == 0) {
      iVar1 = 0xe;
    }
    else {
      uVar3 = 0;
      if (local_c != 0) {
        do {
          local_18 = local_10;
          iVar1 = relocation_candidate_002000a4(param_2,uVar3,iVar2,local_10);
          if ((iVar1 != 0) ||
             (iVar1 = relocation_candidate_0020009c(param_1,iVar2,&local_8), iVar1 != 0)) break;
          iVar1 = relocation_candidate_00200094(param_2,iVar2,&local_14);
          if (iVar1 != 0) {
LAB_00302415:
            relocation_candidate_0020008c(local_8);
            break;
          }
          iVar1 = sub_0030222e(local_8,local_14);
          if (iVar1 != 0) {
            relocation_candidate_0020008c(local_14);
            goto LAB_00302415;
          }
          uVar3 = uVar3 + 1;
          relocation_candidate_0020008c(local_14);
          relocation_candidate_0020008c(local_8);
        } while (uVar3 < local_c);
      }
      relocation_candidate_00200008(iVar2,0);
    }
  }
  return iVar1;
}



/* ==== sub_00302434 @ 00302434 ==== 
 * signature: undefined sub_00302434(void)
 * body: 00302434-003024b0
 */

void sub_00302434(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar2 = 0;
  do {
    iVar1 = relocation_candidate_002000a4(param_1,iVar2,param_3,0x100);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = relocation_candidate_00200094(param_1,param_3,param_4);
    if (iVar1 == 0) {
      local_c = 4;
      iVar1 = relocation_candidate_00200074
                        (*param_4,s_DevNode_00400218,0,local_10,&local_8,&local_c);
      if ((iVar1 == 0) && (local_8 == param_2)) {
        return;
      }
      relocation_candidate_0020008c(*param_4);
    }
    iVar2 = iVar2 + 1;
  } while( true );
}



/* ==== sub_003024b1 @ 003024b1 ==== 
 * signature: undefined sub_003024b1(void)
 * body: 003024b1-003024f3;003024f8-00302954
 */

int sub_003024b1(int *param_1)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  byte bVar12;
  undefined1 local_29c [260];
  char local_198 [256];
  undefined1 local_98 [3];
  byte local_95;
  byte local_90;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar12 = 0;
  puVar7 = &stack0xfffffd58;
  puVar8 = &stack0xfffffd58;
  if (DAT_0040011c != (char *)0x0) {
    iVar3 = relocation_candidate_00200094(0x80000002,DAT_0040011c,param_1);
    return iVar3;
  }
  DAT_0040011c = (char *)0x0;
  iVar3 = 0;
  while ((DAT_00400124 != 0 && (puVar8 = puVar7, iVar3 < 10))) {
                    /* VxD CALL device=0001 service=0161; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
    puVar8 = puVar7 + 4;
    puVar7 = puVar7 + 4;
    iVar3 = extraout_ECX + 1;
  }
  if (DAT_00400124 != 0) {
    return 0x3f3;
  }
  if (DAT_00400128 == (int *)0x0) {
    return 0x3f3;
  }
  *(undefined4 **)(puVar8 + -4) = &local_1c;
  *(char **)(puVar8 + -8) = s_System_CurrentControlSet_Control_00400274;
  *(undefined4 *)(puVar8 + -0xc) = 0x80000002;
  *(undefined4 *)(puVar8 + -0x10) = 0x30253b;
  iVar3 = relocation_candidate_00200094();
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = 0x3f3;
  local_8 = 0;
  for (piVar9 = DAT_00400128; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    *(undefined4 **)(puVar8 + -4) = &local_c;
    *(char **)(puVar8 + -8) = local_198;
    *(int *)(puVar8 + -0xc) = piVar9[1];
    *(undefined4 *)(puVar8 + -0x10) = local_1c;
    *(undefined4 *)(puVar8 + -0x14) = 0x30256e;
    iVar3 = sub_00302434();
    if (iVar3 != 0x3f3) break;
  }
  if (iVar3 != 0) {
    *(undefined4 *)(puVar8 + -4) = local_1c;
    *(undefined4 *)(puVar8 + -8) = 0x30258d;
    relocation_candidate_0020008c();
    return iVar3;
  }
  *(int **)(puVar8 + -4) = param_1;
  *(char **)(puVar8 + -8) = s_CurrentJoystickSettings_00400100;
  *(undefined4 *)(puVar8 + -0xc) = local_c;
  *(undefined4 *)(puVar8 + -0x10) = 0x3025af;
  local_8 = relocation_candidate_00200094();
  if ((local_8 == 0) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0030270b;
  do {
    *(undefined4 **)(puVar8 + -4) = &local_18;
    *(char **)(puVar8 + -8) = local_198;
    *(int *)(puVar8 + -0xc) = piVar9[1];
    *(undefined4 *)(puVar8 + -0x10) = local_1c;
    *(undefined4 *)(puVar8 + -0x14) = 0x3025dd;
    iVar3 = sub_00302434();
    if (iVar3 == 0) {
      *(undefined4 **)(puVar8 + -4) = &local_14;
      *(char **)(puVar8 + -8) = s_CurrentJoystickSettings_00400100;
      *(undefined4 *)(puVar8 + -0xc) = local_18;
      *(undefined4 *)(puVar8 + -0x10) = 0x3025f5;
      iVar3 = relocation_candidate_00200094();
      if (iVar3 == 0) break;
    }
    piVar9 = (int *)*piVar9;
  } while (piVar9 != (int *)0x0);
  if (piVar9 == (int *)0x0) goto LAB_0030270b;
  *(int **)(puVar8 + -4) = param_1;
  *(char **)(puVar8 + -8) = s_CurrentJoystickSettings_00400100;
  *(undefined4 *)(puVar8 + -0xc) = local_c;
  *(undefined4 *)(puVar8 + -0x10) = 0x302618;
  iVar3 = relocation_candidate_0020009c();
  *(undefined4 *)(puVar8 + -4) = local_14;
  if (iVar3 == 0) {
    *(int *)(puVar8 + -8) = *param_1;
    *(undefined4 *)(puVar8 + -0xc) = 0x30262d;
    local_8 = sub_0030222e();
    *(undefined4 *)(puVar8 + -4) = local_14;
    *(undefined4 *)(puVar8 + -8) = 0x30263b;
    relocation_candidate_0020008c();
    if (local_8 == 0) {
      *(undefined4 **)(puVar8 + -4) = &local_14;
      *(char **)(puVar8 + -8) = s_JoystickSettings_004000b0;
      *(undefined4 *)(puVar8 + -0xc) = local_18;
      *(undefined4 *)(puVar8 + -0x10) = 0x30265a;
      iVar3 = relocation_candidate_00200094();
      if (iVar3 == 0) {
        *(undefined4 **)(puVar8 + -4) = &local_20;
        *(char **)(puVar8 + -8) = s_JoystickSettings_004000b0;
        *(undefined4 *)(puVar8 + -0xc) = local_c;
        *(undefined4 *)(puVar8 + -0x10) = 0x302672;
        iVar3 = relocation_candidate_0020009c();
        *(undefined4 *)(puVar8 + -4) = local_14;
        if (iVar3 != 0) goto LAB_003026f8;
        *(undefined4 *)(puVar8 + -8) = local_20;
        *(undefined4 *)(puVar8 + -0xc) = 0x302684;
        local_8 = sub_0030222e();
        *(undefined4 *)(puVar8 + -4) = local_20;
        *(undefined4 *)(puVar8 + -8) = 0x302692;
        relocation_candidate_0020008c();
        *(undefined4 *)(puVar8 + -4) = local_14;
        *(undefined4 *)(puVar8 + -8) = 0x30269d;
        relocation_candidate_0020008c();
        if (local_8 == 0) {
          *(char **)(puVar8 + -4) = s_JoystickUserValues_00400260;
          *(undefined4 *)(puVar8 + -8) = local_18;
          *(undefined4 *)(puVar8 + -0xc) = local_c;
          *(undefined4 *)(puVar8 + -0x10) = 0x3026b6;
          sub_003021b3();
          *(char **)(puVar8 + -4) = s_JoystickCallout_00400250;
          *(undefined4 *)(puVar8 + -8) = local_18;
          *(undefined4 *)(puVar8 + -0xc) = local_c;
          *(undefined4 *)(puVar8 + -0x10) = 0x3026c9;
          sub_003021b3();
        }
        else {
          *(char **)(puVar8 + -4) = s_JoystickSettings_004000b0;
          *(undefined4 *)(puVar8 + -8) = local_c;
          *(undefined4 *)(puVar8 + -0xc) = 0x3026db;
          relocation_candidate_002000c4();
        }
      }
    }
    else {
      *(char **)(puVar8 + -4) = s_CurrentJoystickSettings_00400100;
      *(undefined4 *)(puVar8 + -8) = local_c;
      *(undefined4 *)(puVar8 + -0xc) = 0x3026ed;
      relocation_candidate_002000c4();
      *param_1 = 0;
    }
  }
  else {
LAB_003026f8:
    *(undefined4 *)(puVar8 + -8) = 0x3026fd;
    relocation_candidate_0020008c();
  }
  *(undefined4 *)(puVar8 + -4) = local_18;
  *(undefined4 *)(puVar8 + -8) = 0x302708;
  relocation_candidate_0020008c();
LAB_0030270b:
  if (*param_1 != 0) {
    uVar5 = 0xffffffff;
    *(undefined4 *)(puVar8 + -4) = 0x200;
    pcVar10 = local_198;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
    } while (cVar1 != '\0');
    *(uint *)(puVar8 + -8) = ~uVar5 + 0x38;
    local_10 = ~uVar5 + 0x38;
    *(undefined4 *)(puVar8 + -0xc) = 0x302736;
    DAT_00400118 = (char *)relocation_candidate_00200000();
    if (DAT_00400118 != (char *)0x0) {
      uVar5 = 0xffffffff;
      pcVar10 = s_System_CurrentControlSet_Control_00400070;
      do {
        pcVar11 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar11 = pcVar10 + (uint)bVar12 * -2 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar11 + -uVar5;
      pcVar11 = DAT_00400118;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + (uint)bVar12 * -8 + 4;
        pcVar11 = pcVar11 + (uint)bVar12 * -8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
        pcVar11 = pcVar11 + (uint)bVar12 * -2 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar10 = local_198;
      do {
        pcVar11 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar11 = pcVar10 + (uint)bVar12 * -2 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar11 + -uVar5;
      pcVar11 = DAT_00400118 + 0x39;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + (uint)bVar12 * -8 + 4;
        pcVar11 = pcVar11 + (uint)bVar12 * -8 + 4;
      }
      *(undefined4 *)(puVar8 + -4) = 0x200;
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
        pcVar11 = pcVar11 + (uint)bVar12 * -2 + 1;
      }
      *(int *)(puVar8 + -8) = local_10 + 0x19;
      *(undefined4 *)(puVar8 + -0xc) = 0x3027ab;
      DAT_0040011c = (char *)relocation_candidate_00200000();
      if (DAT_0040011c != (char *)0x0) {
        uVar5 = 0xffffffff;
        pcVar10 = DAT_00400118;
        do {
          pcVar11 = pcVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar11 = pcVar10 + (uint)bVar12 * -2 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar10 = pcVar11 + -uVar5;
        pcVar11 = DAT_0040011c;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + ((uint)bVar12 * -2 + 1) * 4;
          pcVar11 = pcVar11 + ((uint)bVar12 * -2 + 1) * 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
          pcVar11 = pcVar11 + (uint)bVar12 * -2 + 1;
        }
        DAT_0040011c[local_10] = '\\';
        local_28 = 0xffffffff;
        pcVar10 = s_CurrentJoystickSettings_00400100;
        do {
          pcVar11 = pcVar10;
          if (local_28 == 0) break;
          local_28 = local_28 - 1;
          pcVar11 = pcVar10 + (uint)bVar12 * -2 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        local_28 = ~local_28;
        pcVar10 = pcVar11 + -local_28;
        pcVar11 = DAT_0040011c + local_10 + 1;
        for (uVar5 = local_28 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + ((uint)bVar12 * -2 + 1) * 4;
          pcVar11 = pcVar11 + ((uint)bVar12 * -2 + 1) * 4;
        }
        for (uVar5 = local_28 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
          pcVar11 = pcVar11 + (uint)bVar12 * -2 + 1;
        }
      }
    }
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      *(int *)(puVar8 + -4) = iVar3;
      *(char **)(puVar8 + -8) = s_Joystick_dConfiguration_004001dc;
      *(undefined1 **)(puVar8 + -0xc) = local_29c;
      *(undefined4 *)(puVar8 + -0x10) = 0x302832;
      relocation_candidate_0020007c();
      local_10 = 0x70;
      *(int **)(puVar8 + -4) = &local_10;
      *(undefined1 **)(puVar8 + -8) = local_98;
      *(undefined4 **)(puVar8 + -0xc) = &local_24;
      *(undefined4 *)(puVar8 + -0x10) = 0;
      *(undefined1 **)(puVar8 + -0x14) = local_29c;
      *(int *)(puVar8 + -0x18) = *param_1;
      *(undefined4 *)(puVar8 + -0x1c) = 0x30285b;
      iVar4 = relocation_candidate_00200074();
      if ((iVar4 == 0) && ((local_95 & 0x10) != 0)) {
        if ((local_90 & 8) == 0) {
          *(int *)(puVar8 + -4) = local_10;
          *(undefined1 **)(puVar8 + -8) = local_98;
          *(undefined4 *)(puVar8 + -0xc) = local_24;
          *(undefined4 *)(puVar8 + -0x10) = 0;
          local_90 = local_90 | 8;
          *(undefined1 **)(puVar8 + -0x14) = local_29c;
          *(int *)(puVar8 + -0x18) = *param_1;
          *(undefined4 *)(puVar8 + -0x1c) = 0x302929;
          relocation_candidate_00200084();
        }
        else {
          *(undefined1 **)(puVar8 + -4) = local_29c;
          *(int *)(puVar8 + -8) = *param_1;
          *(undefined4 *)(puVar8 + -0xc) = 0x30288e;
          relocation_candidate_002000bc();
          *(int *)(puVar8 + -4) = iVar3;
          *(char **)(puVar8 + -8) = s_Joystick_dOEMCallout_004001f4;
          *(undefined1 **)(puVar8 + -0xc) = local_29c;
          *(undefined4 *)(puVar8 + -0x10) = 0x3028a3;
          relocation_candidate_0020007c();
          *(undefined1 **)(puVar8 + -4) = local_29c;
          *(int *)(puVar8 + -8) = *param_1;
          *(undefined4 *)(puVar8 + -0xc) = 0x3028b4;
          relocation_candidate_002000bc();
          *(int *)(puVar8 + -4) = iVar3;
          *(char **)(puVar8 + -8) = s_Joystick_dOEMName_0040023c;
          *(undefined1 **)(puVar8 + -0xc) = local_29c;
          *(undefined4 *)(puVar8 + -0x10) = 0x3028c9;
          relocation_candidate_0020007c();
          *(undefined1 **)(puVar8 + -4) = local_29c;
          *(int *)(puVar8 + -8) = *param_1;
          *(undefined4 *)(puVar8 + -0xc) = 0x3028da;
          relocation_candidate_002000bc();
          *(int *)(puVar8 + -4) = iVar3;
          *(char **)(puVar8 + -8) = s_Joystick_dFFConfiguration_00400220;
          *(undefined1 **)(puVar8 + -0xc) = local_29c;
          *(undefined4 *)(puVar8 + -0x10) = 0x3028ef;
          relocation_candidate_0020007c();
          *(undefined1 **)(puVar8 + -4) = local_29c;
          *(int *)(puVar8 + -8) = *param_1;
          *(undefined4 *)(puVar8 + -0xc) = 0x302900;
          relocation_candidate_002000bc();
        }
      }
    } while (iVar3 < 0x10);
  }
  *(undefined4 *)(puVar8 + -4) = local_c;
  *(undefined4 *)(puVar8 + -8) = 0x30293d;
  relocation_candidate_0020008c();
  *(undefined4 *)(puVar8 + -4) = local_1c;
  *(undefined4 *)(puVar8 + -8) = 0x302948;
  relocation_candidate_0020008c();
  return local_8;
}



/* ==== relocation_candidate_00302955 @ 00302955 ==== 
 * signature: undefined relocation_candidate_00302955(void)
 * body: 00302955-00302a9a
 */

void relocation_candidate_00302955(void)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  uint *puVar8;
  int aiStack_34 [3];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_1c = 0x18;
  local_18 = 2;
  puVar6 = &stack0xffffffd8;
  iVar7 = 0xf;
  puVar8 = (uint *)(BYTE_ARRAY_00100000 + 0x1028);
  do {
    if ((*puVar8 & 0x80000000) != 0) {
      if ((*puVar8 & 0x80) == 0) {
        *(undefined4 *)(puVar6 + -4) = 0;
        uVar4 = puVar8[3];
        *(int *)(puVar6 + -8) = iVar7;
        pcVar3 = *(code **)(uVar4 + 0xc);
        *(undefined4 *)(puVar6 + -0xc) = 0x3029b5;
        (*pcVar3)();
        puVar6 = puVar6 + -8;
      }
      else {
        puVar2 = (undefined4 *)puVar8[2];
        local_14 = *puVar2;
        local_10 = puVar2[9];
        local_8 = puVar2[2];
        local_c = puVar2[1];
        *(undefined4 **)(puVar6 + -4) = &local_1c;
        *(int *)(puVar6 + -8) = iVar7;
        pcVar3 = *(code **)(puVar8[3] + 8);
        *(undefined4 *)(puVar6 + -0xc) = 0x3029aa;
        (*pcVar3)();
        puVar6 = puVar6 + -8;
      }
    }
    if ((*puVar8 & 0x40000000) != 0) {
      *(undefined4 *)(puVar6 + -4) = 1;
      *(uint **)(puVar6 + -8) = puVar8;
      *(undefined4 *)(puVar6 + -0xc) = 0x3029c3;
      sub_0030119f();
    }
    puVar8 = puVar8 + -6;
    iVar7 = iVar7 + -1;
  } while (BYTE_ARRAY_00100000 + 0xebf < puVar8);
  *(undefined4 *)(puVar6 + -4) = 0x3029d7;
  sub_00301212();
  while (puVar2 = DAT_00400128, puVar2 != (undefined4 *)0x0) {
    DAT_00400128 = (undefined4 *)*puVar2;
    iVar7 = puVar2[3];
    if (iVar7 != -1) {
      if (iVar7 != 0) {
        *(int *)(puVar6 + -4) = iVar7;
        *(undefined4 *)(puVar6 + -8) = 0x302a01;
        relocation_candidate_002000cc();
      }
      piVar1 = puVar2 + 2;
      iVar7 = *piVar1;
      while (iVar7 != 0) {
        piVar5 = (int *)*piVar1;
        *(undefined4 *)(puVar6 + -4) = 0;
        *(int **)(puVar6 + -8) = piVar5;
        *piVar1 = *piVar5;
        *(undefined4 *)(puVar6 + -0xc) = 0x302a1e;
        relocation_candidate_00200008();
        iVar7 = *piVar1;
      }
      *(undefined4 *)(puVar6 + -4) = 0;
      *(undefined4 **)(puVar6 + -8) = puVar2;
      *(undefined4 *)(puVar6 + -0xc) = 0x302a2c;
      relocation_candidate_00200008();
    }
  }
  DAT_00400128 = puVar2;
  if (DAT_00400120 != 0) {
    *(undefined4 *)(puVar6 + -4) = 0;
    *(int *)(puVar6 + -8) = DAT_00400120;
    *(undefined4 *)(puVar6 + -0xc) = 0x302a4d;
    relocation_candidate_00200008();
    DAT_00400120 = 0;
  }
  if (DAT_0040011c != 0) {
    *(undefined4 *)(puVar6 + -4) = 0;
    *(int *)(puVar6 + -8) = DAT_0040011c;
    *(undefined4 *)(puVar6 + -0xc) = 0x302a6c;
    relocation_candidate_00200008();
    DAT_0040011c = 0;
  }
  if (DAT_00400118 != 0) {
    *(undefined4 *)(puVar6 + -4) = 0;
    *(int *)(puVar6 + -8) = DAT_00400118;
    *(undefined4 *)(puVar6 + -0xc) = 0x302a8b;
    relocation_candidate_00200008();
    DAT_00400118 = 0;
  }
  return;
}



/* ==== sub_00302a9b @ 00302a9b ==== 
 * signature: undefined sub_00302a9b(void)
 * body: 00302a9b-00302ae8
 */

undefined4 sub_00302a9b(char *param_1,char *param_2)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  cVar3 = *param_1;
  for (; (cVar3 != '\0' && (cVar3 = *param_2, cVar3 != '\0')); param_2 = param_2 + 1) {
    cVar2 = *param_1;
    if (('@' < cVar2) && (cVar2 < '[')) {
      cVar2 = cVar2 + ' ';
    }
    if (('@' < cVar3) && (cVar3 < '[')) {
      cVar3 = cVar3 + ' ';
    }
    if (cVar3 != cVar2) goto LAB_00302ae5;
    param_1 = param_1 + 1;
    cVar3 = *param_1;
  }
  if ((*param_1 != '\0') || (uVar1 = 1, *param_2 != '\0')) {
LAB_00302ae5:
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_00302ae9 @ 00302ae9 ==== 
 * signature: undefined FUN_00302ae9(void)
 * body: 00302ae9-00302b92
 */

void FUN_00302ae9(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0;
  iVar1 = relocation_candidate_00200074(param_2,param_4,0,0,0,&local_8);
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = relocation_candidate_00200000(local_8 + param_6,0x200);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = relocation_candidate_00200074(param_2,param_4,0,&local_c,iVar1,&local_8);
    if ((iVar2 != 0) || (iVar2 = iVar1, local_c != 1)) {
      iVar2 = 0;
      relocation_candidate_00200008(iVar1,0);
    }
  }
  if (iVar2 != 0) {
    *(undefined1 *)(local_8 + -1 + iVar2) = 0x5c;
    relocation_candidate_002000d4(local_8 + iVar2,param_5,param_6);
    uVar3 = FUN_0030001e(iVar2);
    *param_1 = uVar3;
    relocation_candidate_00200008(iVar2,0);
  }
  return;
}



/* ==== FUN_00302b93 @ 00302b93 ==== 
 * signature: undefined FUN_00302b93(void)
 * body: 00302b93-00302d6a
 */

void FUN_00302b93(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_114 [256];
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = (undefined1 *)0x100;
  local_114[0] = 0;
  iVar1 = relocation_candidate_002000dc(param_1,0,s_Driver_00400354,1,local_114,&local_8,0);
  if (((iVar1 == 0) &&
      (iVar1 = relocation_candidate_00200094
                         (0x80000002,s_System_CurrentControlSet_Service_0040032c,&local_c),
      iVar1 == 0)) &&
     (iVar1 = relocation_candidate_00200094(local_c,local_114,&local_10), iVar1 == 0)) {
    local_8 = (undefined1 *)0x100;
    iVar1 = relocation_candidate_00200074
                      (local_10,s_InfSection_00400320,0,&local_14,local_114,&local_8);
    puVar2 = local_8;
    if (((iVar1 == 0) && (local_14 == 1)) &&
       (puVar2 = (undefined1 *)relocation_candidate_00200000(local_8 + 2,0x200),
       puVar2 != (undefined1 *)0x0)) {
      *puVar2 = 0x5b;
      relocation_candidate_002000d4(puVar2 + 1,local_114,local_8 + -1);
      local_8[(int)puVar2] = 0x5d;
      (local_8 + 1)[(int)puVar2] = 0;
      local_8 = (undefined1 *)0x100;
      iVar1 = relocation_candidate_00200074
                        (local_10,s_InfPath_00400318,0,&local_14,local_114,&local_8);
      if ((iVar1 != 0) || (local_14 != 1)) {
        relocation_candidate_00200008(puVar2,0);
        puVar2 = (undefined1 *)0x0;
      }
    }
    relocation_candidate_0020008c(local_c);
    relocation_candidate_0020008c(local_10);
    if (puVar2 != (undefined1 *)0x0) {
      iVar1 = relocation_candidate_00200094
                        (0x80000002,s_Software_Microsoft_Windows_Curre_004002ec,&local_c);
      if (iVar1 == 0) {
        FUN_00302ae9(param_2,local_c,puVar2,s_DevicePath_004002e0,local_114,local_8);
        if (*param_2 == 0) {
          FUN_00302ae9(param_2,local_c,puVar2,s_OtherDevicePath_004002d0,local_114,local_8);
        }
        relocation_candidate_0020008c(local_c);
      }
      if (*param_2 == 0) {
        relocation_candidate_00200008(puVar2,0);
      }
      else {
        *param_3 = puVar2;
      }
    }
  }
  return;
}



/* ==== FUN_00302d6b @ 00302d6b ==== 
 * signature: undefined FUN_00302d6b(void)
 * body: 00302d6b-00302dfb
 */

undefined8 __regparm2 FUN_00302d6b(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar1 = *param_3;
  pbVar3 = param_3;
  do {
    if (bVar1 == 0) {
LAB_00302df5:
      pbVar2 = (byte *)0x0;
LAB_00302df7:
      return CONCAT44(param_2,pbVar2);
    }
    bVar1 = *pbVar3;
    param_2 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),bVar1);
    pbVar4 = pbVar3;
    pbVar5 = param_4;
    if (bVar1 == *param_4) goto LAB_00302da2;
    if ((0x40 < (bVar1 & 0xdf)) && ((bVar1 & 0xdf) < 0x5b)) {
      for (bVar1 = *param_4 ^ bVar1; (bVar1 & 0xdf) == 0; bVar1 = bVar1 ^ *pbVar2) {
LAB_00302da2:
        do {
          pbVar2 = pbVar4;
          pbVar4 = pbVar3;
          if (*pbVar5 == 0) {
            do {
              if (param_3 == pbVar4) goto LAB_00302df7;
              pbVar4 = pbVar4 + -1;
              bVar1 = *pbVar4;
              param_2 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),bVar1);
              if ((bVar1 == 10) || (bVar1 == 0xd)) goto LAB_00302df7;
            } while ((bVar1 == 0x20) || (pbVar5 = pbVar4, bVar1 == 9));
          }
          else if (*pbVar2 == 0) goto LAB_00302df5;
          param_2 = pbVar5;
          bVar1 = *param_2;
          pbVar4 = pbVar2 + 1;
          pbVar5 = param_2 + 1;
        } while (bVar1 == *pbVar2);
        param_2 = (byte *)(CONCAT31((int3)((uint)param_2 >> 8),bVar1) & 0xffffffdf);
        if (((byte)param_2 < 0x41) || (0x5a < (byte)param_2)) break;
      }
    }
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
  } while( true );
}



/* ==== FUN_00302dfc @ 00302dfc ==== 
 * signature: undefined FUN_00302dfc(void)
 * body: 00302dfc-00302e5d
 */

char * FUN_00302dfc(char *param_1)

{
  char cVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (*param_1 != '\0') {
    do {
      if ((*param_1 == '\r') || (*param_1 == '\n')) break;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      for (; (((cVar1 = *param_1, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\r')) ||
             (cVar1 == '\n')); param_1 = param_1 + 1) {
      }
      cVar1 = *param_1;
      if (cVar1 == '\0') {
        return (char *)0x0;
      }
      if (cVar1 == '[') {
        return (char *)0x0;
      }
      if (cVar1 != ';') {
        return param_1;
      }
      do {
        param_1 = param_1 + 1;
        cVar1 = *param_1;
        if ((cVar1 == '\0') || (cVar1 == '\r')) break;
      } while (cVar1 != '\n');
      cVar1 = *param_1;
    }
  }
  return (char *)0x0;
}



/* ==== FUN_00302e5e @ 00302e5e ==== 
 * signature: undefined FUN_00302e5e(void)
 * body: 00302e5e-00302ef0
 */

char * FUN_00302e5e(char *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar5 = param_1;
  do {
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
    if ((((cVar2 == ',') || (cVar2 == ' ')) || (cVar2 == '\t')) ||
       ((cVar2 == '\r' || (cVar2 == '\n')))) break;
  } while (cVar2 != '\0');
  puVar3 = (undefined4 *)relocation_candidate_00200000(((int)pcVar5 - (int)param_1) + 5,0x201);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = puVar3 + 1;
    relocation_candidate_002000d4(puVar1,param_1,(int)pcVar5 - (int)param_1);
    iVar4 = sub_00302a9b(puVar1,s_vjoyd_vxd_004002b0);
    if ((iVar4 == 0) && (iVar4 = sub_00302a9b(puVar1,s_msjstick_drv_004002c0), iVar4 == 0)) {
      *puVar3 = *param_2;
      *param_2 = puVar3;
      return pcVar5;
    }
    relocation_candidate_00200008(puVar3,0);
  }
  return pcVar5;
}



/* ==== FUN_00302ef1 @ 00302ef1 ==== 
 * signature: undefined FUN_00302ef1(void)
 * body: 00302ef1-00302f16
 */

char * FUN_00302ef1(char *param_1)

{
  char cVar1;
  
  for (; (*param_1 == ' ' || (*param_1 == '\t')); param_1 = param_1 + 1) {
  }
  cVar1 = *param_1;
  if ((cVar1 == '\0') || ((cVar1 == '\r' || (cVar1 == '\n')))) {
    param_1 = (char *)0x0;
  }
  return param_1;
}



/* ==== FUN_00302f17 @ 00302f17 ==== 
 * signature: undefined FUN_00302f17(void)
 * body: 00302f17-003030a8
 */

undefined4 * FUN_00302f17(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_11c [256];
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar3 = (undefined4 *)0x0;
  iVar1 = relocation_candidate_00200094
                    (0x80000002,s_System_CurrentControlSet_Control_00400364,&local_14);
  if (iVar1 == 0) {
    local_1c = 0;
    iVar1 = relocation_candidate_002000a4(local_14,0,local_11c,0x100);
    while (iVar1 == 0) {
      local_c = relocation_candidate_00200094(local_14,local_11c,&local_10);
      if (local_c == 0) {
        local_8 = 0;
        relocation_candidate_00200074(local_10,s_OEMData_0040035c,0,0,0,&local_8);
        if ((local_c == 0) && (local_8 != 0)) {
          puVar2 = (undefined4 *)relocation_candidate_00200000(local_8,0x200);
          if (puVar2 == (undefined4 *)0x0) {
LAB_00303006:
            local_8 = 0;
            relocation_candidate_00200074(local_10,s_OEMCallout_0040020c,0,0,0,&local_8);
            if (((local_c == 0) && (local_8 != 0)) &&
               (puVar2 = (undefined4 *)relocation_candidate_00200000(local_8 + 4,0x200),
               puVar2 != (undefined4 *)0x0)) {
              iVar1 = relocation_candidate_00200074
                                (local_10,s_OEMCallout_0040020c,0,&local_18,puVar2 + 1,&local_8);
              if ((iVar1 != 0) || (local_18 != 1)) goto LAB_00303073;
              *puVar2 = puVar3;
              puVar3 = puVar2;
            }
          }
          else {
            local_c = relocation_candidate_00200074
                                (local_10,s_OEMData_0040035c,0,&local_18,puVar2,&local_8);
            if (((local_c == 0) && (local_18 == 3)) && ((*(byte *)((int)puVar2 + 3) & 8) == 0)) {
              relocation_candidate_00200008(puVar2,0);
              goto LAB_00303006;
            }
LAB_00303073:
            relocation_candidate_00200008(puVar2,0);
          }
        }
      }
      local_1c = local_1c + 1;
      iVar1 = relocation_candidate_002000a4(local_14,local_1c,local_11c,0x100);
    }
  }
  return puVar3;
}



/* ==== FUN_003030a9 @ 003030a9 ==== 
 * signature: undefined FUN_003030a9(void)
 * body: 003030a9-003030c6
 */

void FUN_003030a9(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    relocation_candidate_00200008(param_1,0);
    param_1 = puVar1;
  }
  return;
}



/* ==== FUN_003030c7 @ 003030c7 ==== 
 * signature: undefined FUN_003030c7(void)
 * body: 003030c7-003030ef
 */

void FUN_003030c7(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)*param_1) {
    pcVar2 = (char *)(param_1 + 1);
    do {
      cVar1 = *pcVar2;
      if (('`' < cVar1) && (cVar1 < '{')) {
        *pcVar2 = cVar1 + -0x20;
      }
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
  }
  return;
}



/* ==== FUN_003030f0 @ 003030f0 ==== 
 * signature: undefined FUN_003030f0(void)
 * body: 003030f0-0030324f
 */

undefined4 FUN_003030f0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 local_c;
  char *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_c = 0;
  iVar2 = FUN_00302d6b(param_1,param_2);
  if ((((iVar2 != 0) && (iVar2 = FUN_00302d6b(iVar2,s_CopyFiles_004003b4), iVar2 != 0)) &&
      (pcVar3 = (char *)FUN_00302ef1(iVar2), pcVar3 != (char *)0x0)) &&
     ((*pcVar3 == '=' && (pcVar3 = (char *)FUN_00302ef1(pcVar3 + 1), pcVar3 != (char *)0x0)))) {
    if (*pcVar3 == '@') {
      iVar2 = FUN_00302ef1(pcVar3 + 1);
      if (iVar2 != 0) {
        FUN_00302e5e(iVar2,&local_c);
      }
    }
    else {
      while (local_8 = pcVar3, pcVar3 != (char *)0x0) {
        while( true ) {
          local_8 = local_8 + 1;
          cVar1 = *local_8;
          if ((cVar1 == ',') || (cVar1 == ' ')) break;
          if ((cVar1 == '\t') || (((cVar1 == '\r' || (cVar1 == '\n')) || (cVar1 == '\0')))) break;
        }
        iVar2 = (int)local_8 - (int)pcVar3;
        puVar4 = (undefined1 *)relocation_candidate_00200000(iVar2 + 3,0x200);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0x5b;
          relocation_candidate_002000d4(puVar4 + 1,pcVar3,iVar2);
          puVar4[iVar2 + 1] = 0x5d;
          puVar4[iVar2 + 2] = 0;
          iVar2 = FUN_00302d6b(param_1,puVar4);
          if (iVar2 != 0) {
            while (iVar2 = FUN_00302dfc(iVar2), iVar2 != 0) {
              iVar2 = FUN_00302e5e(iVar2,&local_c);
            }
          }
          relocation_candidate_00200008(puVar4,0);
        }
        pcVar3 = (char *)FUN_00302ef1(local_8);
        if (pcVar3 == (char *)0x0) {
          return local_c;
        }
        if (*pcVar3 == ',') {
          pcVar3 = (char *)FUN_00302ef1(pcVar3 + 1);
        }
      }
    }
  }
  return local_c;
}



/* ==== FUN_00303250 @ 00303250 ==== 
 * signature: undefined FUN_00303250(void)
 * body: 00303250-003033cf
 */

void FUN_00303250(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_14 = 0;
  puVar1 = (uint *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  uVar4 = *puVar1;
  if ((((uVar4 & 1) != 0) && ((uVar4 & 4) == 0)) &&
     (((uVar4 & 1) == 0 || (*(int *)(param_1 + 0x18) != -1)))) goto LAB_003033bc;
  *puVar1 = uVar4 & 0xfffffffb;
  local_8 = (int *)FUN_00302f17();
  if (local_8 == (int *)0x0) goto LAB_003033bc;
  FUN_00302b93(*(undefined4 *)(param_1 + 4),&local_14,&local_1c);
  if (local_14 == 0) {
    uVar4 = *puVar1;
    if ((uVar4 & 1) == 0) {
      uVar4 = uVar4 | 4;
    }
    else {
      if ((0x1ff < *(uint *)(param_1 + 0x18)) && (*(uint *)(param_1 + 0x18) < 0x210))
      goto LAB_003033b1;
      uVar4 = uVar4 | 8;
    }
    *puVar1 = uVar4;
  }
  else {
    local_c = (undefined4 *)FUN_003030f0(local_14,local_1c);
    relocation_candidate_00200008(local_14,0);
    relocation_candidate_00200008(local_1c,0);
    if (local_c != (undefined4 *)0x0) {
      FUN_003030c7(local_8);
      FUN_003030c7(local_c);
      piVar5 = local_8;
      for (local_10 = local_c; local_8 = piVar5, local_10 != (undefined4 *)0x0;
          local_10 = (undefined4 *)*local_10) {
        if (piVar5 != (int *)0x0) {
          puVar3 = local_10 + 1;
          do {
            iVar2 = sub_00302a9b(piVar5 + 1,puVar3);
            if (iVar2 != 0) {
              iVar2 = relocation_candidate_002000ec(piVar5 + 1);
              local_18 = iVar2 + 1;
              puVar3 = (undefined4 *)relocation_candidate_00200000(iVar2 + 5,0x200);
              if (puVar3 != (undefined4 *)0x0) {
                relocation_candidate_002000e4(puVar3 + 1,piVar5 + 1,local_18);
                *puVar3 = *(undefined4 *)(param_1 + 8);
                *(undefined4 **)(param_1 + 8) = puVar3;
              }
              break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        piVar5 = local_8;
      }
      FUN_003030a9(local_c);
    }
  }
LAB_003033b1:
  FUN_003030a9(local_8);
LAB_003033bc:
  DAT_00400124 = DAT_00400124 + -1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



/* ==== sub_003033d0 @ 003033d0 ==== 
 * signature: undefined sub_003033d0(void)
 * body: 003033d0-0030356b
 */

int sub_003033d0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  int iVar6;
  int *piVar7;
  undefined1 local_dc [92];
  short local_80;
  ushort local_7e;
  ushort local_56;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar7 = DAT_00400128;
  if (DAT_00400128 != (int *)0x0) {
    do {
      if (piVar7[1] == param_3) break;
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    if (piVar7 != (int *)0x0) {
      if (param_1 == 1) {
        puVar1 = (uint *)(piVar7 + 4);
        *puVar1 = 1;
        piVar7[5] = param_2;
        iVar3 = relocation_candidate_002000f4(local_dc,param_3,0);
        if (iVar3 == 0) {
          if (local_80 == 0) {
            piVar7[6] = -1;
          }
          else {
            iVar3 = piVar7[2];
            if (iVar3 == 0) {
              piVar7[6] = (uint)local_7e;
              if (piVar7[3] == 0) {
                if ((*puVar1 & 4) != 0) {
                  uVar4 = *puVar1 & 0xfffffffb;
                  *puVar1 = uVar4;
                  if ((local_7e < 0x200) || (0x210 < (uint)local_7e + (uint)local_56)) {
                    *puVar1 = uVar4 | 8;
                  }
                }
              }
              else if ((local_7e < 0x200) || (0x210 < (uint)local_7e + (uint)local_56)) {
                *(byte *)puVar1 = (byte)*puVar1 | 4;
              }
            }
            else if ((local_7e < 0x200) || (0x210 < (uint)local_7e + (uint)local_56)) {
              piVar7[6] = -1;
            }
            else {
              while (iVar3 != 0) {
                piVar2 = (int *)piVar7[2];
                piVar7[2] = *piVar2;
                relocation_candidate_00200008(piVar2,0);
                iVar3 = piVar7[2];
              }
              piVar7[6] = (uint)local_7e;
            }
          }
        }
        else {
          piVar7[6] = -1;
        }
        iVar3 = 0;
      }
      else if (((param_1 == 2) || (param_1 == 4)) || (iVar3 = 1, param_1 == 0xd)) {
        iVar3 = 0;
        piVar7[4] = 0;
      }
      iVar6 = 0;
      ppuVar5 = (undefined **)0x100ec0;
      while ((((uint)*ppuVar5 & 0x80000000) == 0 || (*(int *)(ppuVar5[2] + 0x24) != param_3))) {
        ppuVar5 = ppuVar5 + 6;
        iVar6 = iVar6 + 1;
        if (VxD_service_table <= ppuVar5) {
          return iVar3;
        }
      }
      iVar6 = (*(code *)**(undefined4 **)(BYTE_ARRAY_00100000 + iVar6 * 0x18 + 0xecc))
                        (param_1,param_2,param_3,param_4,param_5);
      if (iVar3 != 1) {
        if (iVar3 != 0) {
          return iVar3;
        }
        if (iVar6 == 1) {
          return 0;
        }
      }
      return iVar6;
    }
  }
  return 0x13;
}



/* ==== sub_0030356c @ 0030356c ==== 
 * signature: undefined sub_0030356c(void)
 * body: 0030356c-003035d0
 */

undefined4 sub_0030356c(uint param_1,int param_2)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(uint *)(param_2 + 0x88) < param_1) && (param_1 < *(uint *)(param_2 + 0x98))) {
    uVar1 = 0;
  }
  else if ((*(uint *)(param_2 + 0x8c) < param_1) && (param_1 < *(uint *)(param_2 + 0x9c))) {
    uVar1 = 18000;
  }
  else if ((*(uint *)(param_2 + 0x90) < param_1) && (param_1 < *(uint *)(param_2 + 0xa0))) {
    uVar1 = 27000;
  }
  else if ((param_1 <= *(uint *)(param_2 + 0x94)) ||
          (uVar1 = 9000, *(uint *)(param_2 + 0xa4) <= param_1)) {
    uVar1 = 0xffff;
  }
  return uVar1;
}



/* ==== sub_003035d1 @ 003035d1 ==== 
 * signature: undefined sub_003035d1(void)
 * body: 003035d1-0030360d
 */

undefined4 sub_003035d1(int param_1,int param_2)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 != 0) {
    if (*(int *)(param_2 + 0x54) == param_1) {
      return 0;
    }
    if (*(int *)(param_2 + 0x58) == param_1) {
      return 18000;
    }
    if (*(int *)(param_2 + 0x5c) == param_1) {
      return 27000;
    }
    if (*(int *)(param_2 + 0x60) == param_1) {
      return 9000;
    }
  }
  return 0xffff;
}



/* ==== sub_0030360e @ 0030360e ==== 
 * signature: undefined sub_0030360e(void)
 * body: 0030360e-003037c6
 */

uint sub_0030360e(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  int local_54;
  undefined4 local_50;
  undefined1 local_4c [24];
  undefined4 local_34;
  undefined4 local_30;
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar6 = param_1 * 0x18;
  if ((BYTE_ARRAY_00100000[iVar6 + 0xec3] & 0x80) == 0) {
    local_c = 0x80004005;
  }
  else {
    local_8 = *param_2;
    puVar7 = &stack0xffffffa0;
    if ((((local_8 & 0x40) != 0) &&
        (uVar1 = *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec8) + 4),
        puVar7 = &stack0xffffffa0, (uVar1 & 2) != 0)) &&
       (puVar7 = &stack0xffffffa0, (uVar1 & 8) != 0)) {
      if ((uVar1 & 1) == 0) {
        local_8 = local_8 | 4;
      }
      else {
        local_8 = local_8 | 8;
      }
      local_8 = local_8 & 0xffffffbf;
      puVar7 = &stack0xffffffa0;
    }
    do {
      if ((BYTE_ARRAY_00100000[iVar6 + 0xec0] & 0x80) == 0) {
        local_34 = 0xffffffff;
        local_54 = param_1;
        if ((*param_2 & 0x10000) == 0) {
          *param_2 = 0;
          return 1;
        }
        iVar4 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec8);
        local_8 = local_8 & *(uint *)(iVar4 + 0x14);
        local_50 = *(undefined4 *)(iVar4 + 0x1c);
        *(int **)(puVar7 + -4) = &local_54;
        iVar3 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc);
        puVar8 = puVar7 + -8;
        *(undefined4 *)(puVar7 + -8) = *(undefined4 *)(iVar4 + 0x18);
        pcVar2 = *(code **)(iVar3 + 4);
        *(undefined4 *)(puVar7 + -0xc) = 0x3036c1;
        local_c = (*pcVar2)();
        if (local_c == 0xffffffff) {
          *(int *)(puVar7 + -0xc) = param_1;
          *(undefined4 *)(puVar7 + -0x10) = 0x3036d1;
          iVar4 = sub_00301ee6();
          if (iVar4 < 0) {
            local_c = 0;
          }
        }
        if (local_c == 0) {
          local_c = 0x80004005;
          puVar8 = puVar7 + -8;
        }
        else {
          *(undefined4 *)(puVar7 + -0xc) = 0x1c;
          *(undefined1 **)(puVar7 + -0x10) = local_4c;
          *(int *)(puVar7 + -0x14) = param_3;
          *(undefined4 *)(puVar7 + -0x18) = 0x3036fa;
          relocation_candidate_002000d4();
          *(undefined4 *)(param_3 + 0x28) = local_30;
        }
      }
      else {
        *(int *)(puVar7 + -4) = param_3;
        *(undefined4 *)(param_3 + 0x18) = 0xffffffff;
        *(uint **)(puVar7 + -8) = &local_8;
        iVar4 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc);
        *(int *)(puVar7 + -0xc) = param_1;
        pcVar2 = *(code **)(iVar4 + 4);
        *(undefined4 *)(puVar7 + -0x10) = 0x303683;
        local_c = (*pcVar2)();
        puVar8 = puVar7 + -0xc;
      }
      puVar7 = puVar8;
    } while (local_c == 0xffffffff);
    if (*(int *)(param_3 + 0x18) == -1) {
      if (((*param_2 & 0x40) != 0) &&
         (uVar1 = *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec8) + 4), (uVar1 & 2) != 0)) {
        iVar6 = param_1 * 200 + 0x1000dc;
        if ((uVar1 & 8) == 0) {
          *(int *)(puVar8 + -4) = iVar6;
          *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(param_3 + 0x28);
          *(undefined4 *)(puVar8 + -0xc) = 0x303785;
          iVar6 = sub_003035d1();
          *(int *)(param_3 + 0x18) = iVar6;
          if (iVar6 != 0xffff) {
            local_8 = local_8 & 0xfffffbff;
          }
        }
        else {
          *(int *)(puVar8 + -4) = iVar6;
          if ((uVar1 & 1) == 0) {
            *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(param_3 + 8);
            *(undefined4 *)(puVar8 + -0xc) = 0x30374f;
            uVar5 = sub_0030356c();
            *(undefined4 *)(param_3 + 0x18) = uVar5;
            local_8 = local_8 & 0xfffffffb;
          }
          else {
            *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(param_3 + 0xc);
            *(undefined4 *)(puVar8 + -0xc) = 0x303770;
            uVar5 = sub_0030356c();
            *(undefined4 *)(param_3 + 0x18) = uVar5;
            local_8 = local_8 & 0xfffffff7;
          }
        }
        local_8 = local_8 | 0x40;
      }
    }
    else {
      local_8 = local_8 & 0xffffffbf;
    }
    uVar1 = *param_2;
    if ((local_8 != uVar1) &&
       (bVar9 = local_c == 0, *param_2 = local_8 & uVar1, local_c = uVar1, bVar9)) {
      local_c = 1;
    }
  }
  return local_c;
}



/* ==== sub_003037c7 @ 003037c7 ==== 
 * signature: undefined sub_003037c7(void)
 * body: 003037c7-00304652;00304657-00304658;0030465d-00304667
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

byte sub_003037c7(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  ulonglong uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int **ppiVar12;
  int **ppiVar13;
  int **ppiVar14;
  int **ppiVar15;
  int **ppiVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  int aiStack_f0 [4];
  int *piStack_e0;
  undefined4 uStack_dc;
  int local_28;
  byte *local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  ppiVar15 = (int **)&stack0xffffff28;
  ppiVar14 = (int **)&stack0xffffff28;
  ppiVar13 = (int **)&stack0xffffff28;
  ppiVar12 = (int **)&stack0xffffff28;
  uVar7 = *(uint *)(param_2 + 4);
  if (((param_1 < 0x10) && ((BYTE_ARRAY_00100000[param_1 * 0x18 + 0xec3] & 0x80) != 0)) &&
     (((uVar7 & 0x10000) != 0 ||
      ((iVar6 = param_1 * 200, *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x1a0) != 0 &&
       (((BYTE_ARRAY_00100000[iVar6 + 0xe4] & 4) != 0 ||
        (*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x144) != 0)))))))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (!bVar5) {
    return 0xa5;
  }
  BYTE_ARRAY_00100000._16_4_ = param_1;
  BYTE_ARRAY_00100000[0x38] = 0;
  BYTE_ARRAY_00100000[0x39] = 0;
  BYTE_ARRAY_00100000[0x3a] = 0;
  BYTE_ARRAY_00100000[0x3b] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  iVar6 = param_1 * 200;
  *(undefined4 *)(param_2 + 0x28) = 0xffffffff;
  if ((uVar7 & 0x10000000) != 0) {
    iVar6 = param_1 * 0x18;
    if ((BYTE_ARRAY_00100000[iVar6 + 0xec0] & 0x80) == 0) {
      BYTE_ARRAY_00100000._20_4_ = *(undefined4 *)(param_2 + 0x30);
      uStack_dc = 0x100010;
      piStack_e0 = (int *)0x7;
      aiStack_f0[3] = 0x3038bb;
      local_14 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc) + 4))();
    }
    else {
      uStack_dc = *(undefined4 *)(param_2 + 0x30);
      piStack_e0 = (int *)0x1;
      aiStack_f0[3] = param_1;
      aiStack_f0[2] = 0x303896;
      uVar7 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc) + 0x10))();
      local_14 = (uint)((uVar7 & 0x80000000) == 0);
    }
    return (local_14 == 1) - 1U & 0xa7;
  }
  if ((uVar7 & 0x2ff) == 0x80) {
    iVar6 = param_1 * 0x18;
    if ((BYTE_ARRAY_00100000[iVar6 + 0xec0] & 0x80) == 0) {
      uStack_dc = 0x100010;
      piStack_e0 = (int *)0x6;
      aiStack_f0[3] = 0x3045f1;
      (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc) + 4))();
    }
    else {
      uStack_dc = 0x100018;
      piStack_e0 = &local_28;
      aiStack_f0[3] = param_1;
      local_28 = 0x10400;
      aiStack_f0[2] = 0x30458a;
      (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xecc) + 4))();
      BYTE_ARRAY_00100000[0x34] = BYTE_ARRAY_00100000[0x40];
      BYTE_ARRAY_00100000[0x35] = BYTE_ARRAY_00100000[0x41];
      BYTE_ARRAY_00100000[0x36] = BYTE_ARRAY_00100000[0x42];
      BYTE_ARRAY_00100000[0x37] = BYTE_ARRAY_00100000[0x43];
      iVar6 = 1;
      uVar10 = BYTE_ARRAY_00100000._64_4_;
      if (((BYTE_ARRAY_00100000._64_4_ == 0) &&
          (iVar6 = 0x21, uVar10 = BYTE_ARRAY_00100000._68_4_, BYTE_ARRAY_00100000._68_4_ == 0)) &&
         (iVar6 = 0x41, uVar10 = BYTE_ARRAY_00100000._72_4_, BYTE_ARRAY_00100000._72_4_ == 0)) {
        iVar6 = 0x61;
        BYTE_ARRAY_00100000[0x38] = 0;
        BYTE_ARRAY_00100000[0x39] = 0;
        BYTE_ARRAY_00100000[0x3a] = 0;
        BYTE_ARRAY_00100000[0x3b] = 0;
        uVar10 = BYTE_ARRAY_00100000._76_4_;
        if (BYTE_ARRAY_00100000._76_4_ == 0) goto LAB_003045f1;
      }
      iVar9 = 0;
      if (uVar10 != 0) {
        for (; (uVar10 >> iVar9 & 1) == 0; iVar9 = iVar9 + 1) {
        }
      }
      BYTE_ARRAY_00100000._56_4_ = iVar9 + iVar6;
    }
  }
  else {
    if ((uVar7 & 0xf320000) != 0) {
      iVar6 = 0xa7;
      iVar9 = param_1 * 0x18;
      if ((*(uint *)(BYTE_ARRAY_00100000 + iVar9 + 0xec0) & 0x80) == 0) {
        if ((uVar7 & 0x20000) == 0) {
          if ((uVar7 & 0x100000) == 0) {
            if ((uVar7 & 0x200000) == 0) {
              if ((uVar7 & 0x1000000) == 0) {
                if ((uVar7 & 0x2000000) == 0) {
                  if ((uVar7 & 0x4000000) == 0) {
                    ppiVar16 = (int **)&stack0xffffff28;
                    if ((uVar7 & 0x8000000) != 0) {
                      BYTE_ARRAY_00100000[0x14] = 5;
                      BYTE_ARRAY_00100000[0x15] = 0;
                      BYTE_ARRAY_00100000[0x16] = 0;
                      BYTE_ARRAY_00100000[0x17] = 0;
                      if (4 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                        uStack_dc = 0x100010;
                        ppiVar15 = &piStack_e0;
                        piStack_e0 = (int *)0x0;
                        aiStack_f0[3] = 0x303b86;
                        iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
                      }
                      *(undefined4 *)(param_2 + 0x1c) = BYTE_ARRAY_00100000._24_4_;
                      ppiVar16 = ppiVar15;
                    }
                  }
                  else {
                    BYTE_ARRAY_00100000[0x14] = 4;
                    BYTE_ARRAY_00100000[0x15] = 0;
                    BYTE_ARRAY_00100000[0x16] = 0;
                    BYTE_ARRAY_00100000[0x17] = 0;
                    if (4 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                      uStack_dc = 0x100010;
                      ppiVar14 = &piStack_e0;
                      piStack_e0 = (int *)0x0;
                      aiStack_f0[3] = 0x303b4c;
                      iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
                    }
                    *(undefined4 *)(param_2 + 0x18) = BYTE_ARRAY_00100000._24_4_;
                    ppiVar16 = ppiVar14;
                  }
                }
                else {
                  BYTE_ARRAY_00100000[0x14] = 3;
                  BYTE_ARRAY_00100000[0x15] = 0;
                  BYTE_ARRAY_00100000[0x16] = 0;
                  BYTE_ARRAY_00100000[0x17] = 0;
                  if (2 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                    uStack_dc = 0x100010;
                    ppiVar13 = &piStack_e0;
                    piStack_e0 = (int *)0x0;
                    aiStack_f0[3] = 0x303b12;
                    iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
                  }
                  *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._24_4_;
                  ppiVar16 = ppiVar13;
                }
              }
              else {
                BYTE_ARRAY_00100000[0x14] = 2;
                BYTE_ARRAY_00100000[0x15] = 0;
                BYTE_ARRAY_00100000[0x16] = 0;
                BYTE_ARRAY_00100000[0x17] = 0;
                if (2 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                  uStack_dc = 0x100010;
                  ppiVar12 = &piStack_e0;
                  piStack_e0 = (int *)0x0;
                  aiStack_f0[3] = 0x303ad5;
                  iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
                }
                *(undefined4 *)(param_2 + 0x10) = BYTE_ARRAY_00100000._24_4_;
                ppiVar16 = ppiVar12;
              }
            }
            else {
              uStack_dc = 0x100010;
              BYTE_ARRAY_00100000[0x14] = 1;
              BYTE_ARRAY_00100000[0x15] = 0;
              BYTE_ARRAY_00100000[0x16] = 0;
              BYTE_ARRAY_00100000[0x17] = 0;
              piStack_e0 = (int *)0x0;
              aiStack_f0[3] = 0x303a98;
              iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
              *(undefined4 *)(param_2 + 0xc) = BYTE_ARRAY_00100000._24_4_;
              ppiVar16 = &piStack_e0;
            }
          }
          else {
            uStack_dc = 0x100010;
            piStack_e0 = (int *)0x0;
            BYTE_ARRAY_00100000[0x14] = 0;
            BYTE_ARRAY_00100000[0x15] = 0;
            BYTE_ARRAY_00100000[0x16] = 0;
            BYTE_ARRAY_00100000[0x17] = 0;
            aiStack_f0[3] = 0x303a67;
            iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
            *(undefined4 *)(param_2 + 8) = BYTE_ARRAY_00100000._24_4_;
            ppiVar16 = &piStack_e0;
          }
        }
        else {
          uStack_dc = 0x100010;
          piStack_e0 = (int *)0x0;
          BYTE_ARRAY_00100000[0x14] = 0;
          BYTE_ARRAY_00100000[0x15] = 0;
          BYTE_ARRAY_00100000[0x16] = 0;
          BYTE_ARRAY_00100000[0x17] = 0;
          aiStack_f0[3] = 0x303a11;
          iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
          ppiVar16 = &piStack_e0;
          if (iVar6 == 1) {
            aiStack_f0[3] = 0x100010;
            aiStack_f0[2] = 0;
            *(undefined4 *)(param_2 + 8) = BYTE_ARRAY_00100000._24_4_;
            BYTE_ARRAY_00100000[0x14] = 1;
            BYTE_ARRAY_00100000[0x15] = 0;
            BYTE_ARRAY_00100000[0x16] = 0;
            BYTE_ARRAY_00100000[0x17] = 0;
            iVar6 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
            *(undefined4 *)(param_2 + 0xc) = BYTE_ARRAY_00100000._24_4_;
            ppiVar16 = (int **)(aiStack_f0 + 2);
          }
        }
        if (iVar6 == -1) {
          *(int *)((int)ppiVar16 + -4) = param_1;
          *(undefined4 *)((int)ppiVar16 + -8) = 0x303b9d;
          iVar9 = sub_00301ee6();
          if (iVar9 < 0) {
            iVar6 = 0;
          }
        }
      }
      else {
        if ((uVar7 & 0x20000) == 0) {
          if ((uVar7 & 0x100000) == 0) {
            if ((uVar7 & 0x200000) == 0) {
              if ((uVar7 & 0x1000000) == 0) {
                if ((uVar7 & 0x2000000) == 0) {
                  if ((uVar7 & 0x4000000) == 0) {
                    if (((uVar7 & 0x8000000) != 0) &&
                       (4 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10))) {
                      local_18 = 0x10020;
                    }
                  }
                  else if (4 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                    local_18 = 0x10010;
                  }
                }
                else if (2 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                  local_18 = 0x10008;
                }
              }
              else if (2 < *(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x10)) {
                local_18 = 0x10004;
              }
            }
            else {
              local_18 = 0x10002;
            }
          }
          else {
            local_18 = 0x10001;
          }
        }
        else {
          local_18 = 0x10003;
        }
        iVar2 = local_18;
        uStack_dc = 0x100018;
        piStack_e0 = &local_18;
        aiStack_f0[3] = param_1;
        aiStack_f0[2] = 0x3039d2;
        iVar9 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4))();
        if ((-1 < iVar9) && (iVar2 == local_18)) {
          iVar6 = 1;
        }
      }
      if (iVar6 != 1) {
        return 0xa7;
      }
      goto LAB_00304651;
    }
    local_20 = param_1 * 0x18;
    local_24 = BYTE_ARRAY_00100000 + local_20 + 0xec8;
    if ((*(uint *)(*(int *)local_24 + 0x20) & uVar7) != (uVar7 & 0xcc0000)) {
      return 0xa7;
    }
    local_1c = *(uint *)(*(int *)local_24 + 0x18);
    puVar17 = &stack0xffffff28;
    do {
      BYTE_ARRAY_00100000[0x30] = 0xff;
      BYTE_ARRAY_00100000[0x31] = 0xff;
      BYTE_ARRAY_00100000[0x32] = 0xff;
      BYTE_ARRAY_00100000[0x33] = 0xff;
      if ((BYTE_ARRAY_00100000[local_20 + 0xec0] & 0x80) == 0) {
        BYTE_ARRAY_00100000._20_4_ = *(undefined4 *)(*(int *)local_24 + 0x1c);
        *(undefined4 *)(puVar17 + -4) = 0x100010;
        iVar9 = *(int *)(BYTE_ARRAY_00100000 + local_20 + 0xecc);
        puVar18 = puVar17 + -8;
        *(uint *)(puVar17 + -8) = local_1c;
        pcVar3 = *(code **)(iVar9 + 4);
        *(undefined4 *)(puVar17 + -0xc) = 0x303cbf;
        local_14 = (*pcVar3)();
        puVar19 = puVar17 + -8;
        if (local_14 == -1) {
          *(int *)(puVar17 + -0xc) = param_1;
          *(undefined4 *)(puVar17 + -0x10) = 0x303ccf;
          iVar9 = sub_00301ee6();
          puVar19 = puVar17 + -8;
          if (iVar9 < 0) goto LAB_00303cd6;
        }
      }
      else {
        local_28 = *(int *)(*(int *)local_24 + 0x14);
        *(undefined4 *)(puVar17 + -4) = 0x100018;
        iVar9 = *(int *)(BYTE_ARRAY_00100000 + local_20 + 0xecc);
        *(int **)(puVar17 + -8) = &local_28;
        *(int *)(puVar17 + -0xc) = param_1;
        pcVar3 = *(code **)(iVar9 + 4);
        *(undefined4 *)(puVar17 + -0x10) = 0x303c2d;
        iVar9 = (*pcVar3)();
        puVar18 = puVar17 + -0xc;
        if ((iVar9 < 0) || (puVar18 = puVar17 + -0xc, *(int *)(*(int *)local_24 + 0x14) != local_28)
           ) {
LAB_00303cd6:
          local_14 = 0;
          puVar19 = puVar18;
        }
        else {
          BYTE_ARRAY_00100000[0x34] = BYTE_ARRAY_00100000[0x40];
          BYTE_ARRAY_00100000[0x35] = BYTE_ARRAY_00100000[0x41];
          BYTE_ARRAY_00100000[0x36] = BYTE_ARRAY_00100000[0x42];
          BYTE_ARRAY_00100000[0x37] = BYTE_ARRAY_00100000[0x43];
          iVar9 = 1;
          uVar10 = BYTE_ARRAY_00100000._64_4_;
          if (((BYTE_ARRAY_00100000._64_4_ == 0) &&
              (iVar9 = 0x21, uVar10 = BYTE_ARRAY_00100000._68_4_, BYTE_ARRAY_00100000._68_4_ == 0))
             && (iVar9 = 0x41, uVar10 = BYTE_ARRAY_00100000._72_4_, BYTE_ARRAY_00100000._72_4_ == 0)
             ) {
            iVar9 = 0x61;
            BYTE_ARRAY_00100000._56_4_ = 0;
            uVar10 = BYTE_ARRAY_00100000._76_4_;
            if (BYTE_ARRAY_00100000._76_4_ != 0) goto LAB_00303c8f;
          }
          else {
LAB_00303c8f:
            iVar2 = 0;
            if (uVar10 != 0) {
              for (; (uVar10 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
              }
            }
            BYTE_ARRAY_00100000._56_4_ = iVar2 + iVar9;
          }
          local_14 = 1;
          puVar19 = puVar17 + -0xc;
        }
      }
      puVar17 = puVar19;
    } while (local_14 == -1);
    if (local_14 == 0) {
      return 0xa7;
    }
    if (1 < local_1c) {
      uVar10 = BYTE_ARRAY_00100000._32_4_;
      if ((*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x194) == 0) || ((uVar7 & 0xcc0000) != 0)) {
        if (local_1c < 3) {
          if (*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x18c) == 0) {
            if ((uVar7 & 4) != 0) {
              if ((((uVar7 & 0x100) != 0) ||
                  (uVar10 = BYTE_ARRAY_00100000._108_4_,
                  BYTE_ARRAY_00100000._32_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0) < 0)) ||
                 (uVar4 = (ulonglong)
                          (uint)(BYTE_ARRAY_00100000._32_4_ -
                                *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0)) *
                          (ulonglong)(uint)BYTE_ARRAY_00100000._204_4_,
                 uVar11 = (uint)(uVar4 >> 0x20),
                 uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154)),
                 uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                          (ulonglong)
                                          (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154)))
                          ) + BYTE_ARRAY_00100000._108_4_,
                 uVar10 <= (uint)BYTE_ARRAY_00100000._132_4_)) goto LAB_00304029;
              *(undefined4 *)(param_2 + 0x10) = BYTE_ARRAY_00100000._132_4_;
            }
          }
          else if ((uVar7 & 8) != 0) {
            if ((uVar7 & 0x100) == 0) {
              if (BYTE_ARRAY_00100000._36_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4) < 0) {
                *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._112_4_;
              }
              else {
                uVar4 = (ulonglong)
                        (uint)(BYTE_ARRAY_00100000._36_4_ -
                              *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4)) *
                        (ulonglong)(uint)BYTE_ARRAY_00100000._208_4_;
                uVar11 = (uint)(uVar4 >> 0x20);
                uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158));
                uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                         (ulonglong)
                                         (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158))))
                         + BYTE_ARRAY_00100000._112_4_;
                if ((uint)BYTE_ARRAY_00100000._136_4_ < uVar10) {
                  *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._136_4_;
                }
                else {
                  *(uint *)(param_2 + 0x14) = uVar10;
                }
              }
            }
            else {
              *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._36_4_;
            }
          }
        }
        else {
          if ((uVar7 & 8) != 0) {
            uVar10 = BYTE_ARRAY_00100000._36_4_;
            if ((((uVar7 & 0x100) == 0) &&
                (uVar10 = BYTE_ARRAY_00100000._112_4_,
                -1 < BYTE_ARRAY_00100000._36_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4))) &&
               (uVar4 = (ulonglong)
                        (uint)(BYTE_ARRAY_00100000._36_4_ -
                              *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4)) *
                        (ulonglong)(uint)BYTE_ARRAY_00100000._208_4_, uVar11 = (uint)(uVar4 >> 0x20)
               , uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158)),
               uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                        (ulonglong)
                                        (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158))))
                        + BYTE_ARRAY_00100000._112_4_, (uint)BYTE_ARRAY_00100000._136_4_ < uVar10))
            {
              uVar10 = BYTE_ARRAY_00100000._136_4_;
            }
            *(uint *)(param_2 + 0x14) = uVar10;
          }
          if ((uVar7 & 4) != 0) {
            uVar10 = BYTE_ARRAY_00100000._32_4_;
            if ((((uVar7 & 0x100) == 0) &&
                (uVar10 = BYTE_ARRAY_00100000._108_4_,
                -1 < BYTE_ARRAY_00100000._32_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0))) &&
               (uVar4 = (ulonglong)
                        (uint)(BYTE_ARRAY_00100000._32_4_ -
                              *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0)) *
                        (ulonglong)(uint)BYTE_ARRAY_00100000._204_4_, uVar11 = (uint)(uVar4 >> 0x20)
               , uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154)),
               uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                        (ulonglong)
                                        (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154))))
                        + BYTE_ARRAY_00100000._108_4_, (uint)BYTE_ARRAY_00100000._132_4_ < uVar10))
            {
              *(undefined4 *)(param_2 + 0x10) = BYTE_ARRAY_00100000._132_4_;
            }
            else {
LAB_00304029:
              *(uint *)(param_2 + 0x10) = uVar10;
            }
          }
        }
      }
      else if (2 < local_1c) {
        if (*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x18c) == 0) {
          if ((uVar7 & 4) != 0) {
            if ((((uVar7 & 0x100) != 0) ||
                (uVar10 = BYTE_ARRAY_00100000._108_4_,
                BYTE_ARRAY_00100000._32_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0) < 0)) ||
               (uVar4 = (ulonglong)
                        (uint)(BYTE_ARRAY_00100000._32_4_ -
                              *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf0)) *
                        (ulonglong)(uint)BYTE_ARRAY_00100000._204_4_, uVar11 = (uint)(uVar4 >> 0x20)
               , uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154)),
               uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                        (ulonglong)
                                        (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x154))))
                        + BYTE_ARRAY_00100000._108_4_, uVar10 <= (uint)BYTE_ARRAY_00100000._132_4_))
            goto LAB_00304029;
            *(undefined4 *)(param_2 + 0x10) = BYTE_ARRAY_00100000._132_4_;
          }
        }
        else if ((uVar7 & 8) != 0) {
          if ((uVar7 & 0x100) == 0) {
            if (BYTE_ARRAY_00100000._36_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4) < 0) {
              *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._112_4_;
            }
            else {
              uVar4 = (ulonglong)
                      (uint)(BYTE_ARRAY_00100000._36_4_ -
                            *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf4)) *
                      (ulonglong)(uint)BYTE_ARRAY_00100000._208_4_;
              uVar11 = (uint)(uVar4 >> 0x20);
              uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158));
              uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                       (ulonglong)
                                       (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x158)))) +
                       BYTE_ARRAY_00100000._112_4_;
              if ((uint)BYTE_ARRAY_00100000._136_4_ < uVar10) {
                *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._136_4_;
              }
              else {
                *(uint *)(param_2 + 0x14) = uVar10;
              }
            }
          }
          else {
            *(undefined4 *)(param_2 + 0x14) = BYTE_ARRAY_00100000._36_4_;
          }
        }
      }
      if (local_1c == 4) {
        if (*(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x19c) == 0) {
          if ((uVar7 & 0x10) != 0) {
            uVar10 = BYTE_ARRAY_00100000._40_4_;
            if ((((uVar7 & 0x100) == 0) &&
                (uVar10 = BYTE_ARRAY_00100000._116_4_,
                -1 < BYTE_ARRAY_00100000._40_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf8))) &&
               (uVar4 = (ulonglong)
                        (uint)(BYTE_ARRAY_00100000._40_4_ -
                              *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf8)) *
                        (ulonglong)(uint)BYTE_ARRAY_00100000._212_4_, uVar11 = (uint)(uVar4 >> 0x20)
               , uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x15c)),
               uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                        (ulonglong)
                                        (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x15c))))
                        + BYTE_ARRAY_00100000._116_4_, (uint)BYTE_ARRAY_00100000._140_4_ < uVar10))
            {
              *(undefined4 *)(param_2 + 0x18) = BYTE_ARRAY_00100000._140_4_;
            }
            else {
LAB_00304216:
              *(uint *)(param_2 + 0x18) = uVar10;
            }
          }
        }
        else if ((uVar7 & 0x20) != 0) {
          if ((uVar7 & 0x100) == 0) {
            if (BYTE_ARRAY_00100000._44_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xfc) < 0) {
              *(undefined4 *)(param_2 + 0x1c) = BYTE_ARRAY_00100000._120_4_;
            }
            else {
              uVar4 = (ulonglong)
                      (uint)(BYTE_ARRAY_00100000._44_4_ -
                            *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xfc)) *
                      (ulonglong)(uint)BYTE_ARRAY_00100000._216_4_;
              uVar11 = (uint)(uVar4 >> 0x20);
              uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x160));
              uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                       (ulonglong)
                                       (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x160)))) +
                       BYTE_ARRAY_00100000._120_4_;
              if ((uint)BYTE_ARRAY_00100000._144_4_ < uVar10) {
                *(undefined4 *)(param_2 + 0x1c) = BYTE_ARRAY_00100000._144_4_;
              }
              else {
                *(uint *)(param_2 + 0x1c) = uVar10;
              }
            }
          }
          else {
            *(undefined4 *)(param_2 + 0x1c) = BYTE_ARRAY_00100000._44_4_;
          }
        }
      }
      else if (local_1c == 5) {
        if ((uVar7 & 0x20) != 0) {
          uVar10 = BYTE_ARRAY_00100000._44_4_;
          if ((((uVar7 & 0x100) == 0) &&
              (uVar10 = BYTE_ARRAY_00100000._120_4_,
              -1 < BYTE_ARRAY_00100000._44_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xfc))) &&
             (uVar4 = (ulonglong)
                      (uint)(BYTE_ARRAY_00100000._44_4_ -
                            *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xfc)) *
                      (ulonglong)(uint)BYTE_ARRAY_00100000._216_4_, uVar11 = (uint)(uVar4 >> 0x20),
             uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x160)),
             uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                      (ulonglong)
                                      (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x160)))) +
                      BYTE_ARRAY_00100000._120_4_, (uint)BYTE_ARRAY_00100000._144_4_ < uVar10)) {
            *(undefined4 *)(param_2 + 0x1c) = BYTE_ARRAY_00100000._144_4_;
          }
          else {
            *(uint *)(param_2 + 0x1c) = uVar10;
          }
        }
        if ((uVar7 & 0x10) != 0) {
          uVar10 = BYTE_ARRAY_00100000._40_4_;
          if ((((uVar7 & 0x100) != 0) ||
              (uVar10 = BYTE_ARRAY_00100000._116_4_,
              BYTE_ARRAY_00100000._40_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf8) < 0)) ||
             (uVar4 = (ulonglong)
                      (uint)(BYTE_ARRAY_00100000._40_4_ -
                            *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xf8)) *
                      (ulonglong)(uint)BYTE_ARRAY_00100000._212_4_, uVar11 = (uint)(uVar4 >> 0x20),
             uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x15c)),
             uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                      (ulonglong)
                                      (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x15c)))) +
                      BYTE_ARRAY_00100000._116_4_, uVar10 <= (uint)BYTE_ARRAY_00100000._140_4_))
          goto LAB_00304216;
          *(undefined4 *)(param_2 + 0x18) = BYTE_ARRAY_00100000._140_4_;
        }
      }
    }
    if ((*(int *)(BYTE_ARRAY_00100000 + iVar6 + 400) != 0) && ((uVar7 & 0x240) != 0)) {
      if (BYTE_ARRAY_00100000._48_4_ == -1) {
        uVar10 = *(uint *)(*(int *)local_24 + 4);
        if ((uVar10 & 8) == 0) {
          *(int *)(puVar19 + -4) = iVar6 + 0x1000dc;
          *(undefined4 *)(puVar19 + -8) = BYTE_ARRAY_00100000._52_4_;
          *(undefined4 *)(puVar19 + -0xc) = 0x304280;
          iVar9 = sub_003035d1();
          *(int *)(param_2 + 0x28) = iVar9;
          if (iVar9 != 0xffff) {
            BYTE_ARRAY_00100000[0x34] = 0;
            BYTE_ARRAY_00100000[0x35] = 0;
            BYTE_ARRAY_00100000[0x36] = 0;
            BYTE_ARRAY_00100000[0x37] = 0;
          }
        }
        else {
          *(int *)(puVar19 + -4) = iVar6 + 0x1000dc;
          if ((uVar10 & 1) == 0) {
            *(undefined4 *)(puVar19 + -8) = BYTE_ARRAY_00100000._32_4_;
            *(undefined4 *)(puVar19 + -0xc) = 0x304259;
            uVar8 = sub_0030356c();
            *(undefined4 *)(param_2 + 0x28) = uVar8;
          }
          else {
            *(undefined4 *)(puVar19 + -8) = BYTE_ARRAY_00100000._36_4_;
            *(undefined4 *)(puVar19 + -0xc) = 0x30426c;
            uVar8 = sub_0030356c();
            *(undefined4 *)(param_2 + 0x28) = uVar8;
          }
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x28) = BYTE_ARRAY_00100000._48_4_;
      }
    }
    if ((uVar7 & 0x100) == 0) {
      if ((((uVar7 & 0x800) != 0) &&
          (puVar1 = *(uint **)(BYTE_ARRAY_00100000 + local_20 + 0xed4), puVar1 != (uint *)0x0)) &&
         ((*puVar1 <= (uint)BYTE_ARRAY_00100000._24_4_ &&
          ((((uint)BYTE_ARRAY_00100000._24_4_ <= puVar1[1] &&
            (puVar1[2] <= (uint)BYTE_ARRAY_00100000._28_4_)) &&
           ((uint)BYTE_ARRAY_00100000._28_4_ <= puVar1[3])))))) {
        BYTE_ARRAY_00100000._24_4_ = *(undefined4 *)(BYTE_ARRAY_00100000 + iVar6 + 0x118);
        BYTE_ARRAY_00100000._28_4_ = *(undefined4 *)(BYTE_ARRAY_00100000 + iVar6 + 0x11c);
      }
      if ((uVar7 & 0x400) == 0) {
        if ((uVar7 & 1) != 0) {
          uVar10 = BYTE_ARRAY_00100000._100_4_;
          if ((BYTE_ARRAY_00100000._24_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xe8) < 0) ||
             (uVar4 = (ulonglong)
                      (uint)(BYTE_ARRAY_00100000._24_4_ -
                            *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xe8)) *
                      (ulonglong)(uint)BYTE_ARRAY_00100000._196_4_, uVar11 = (uint)(uVar4 >> 0x20),
             uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x14c)),
             uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                      (ulonglong)
                                      (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x14c)))) +
                      BYTE_ARRAY_00100000._100_4_, uVar10 <= (uint)BYTE_ARRAY_00100000._124_4_)) {
            *(uint *)(param_2 + 8) = uVar10;
          }
          else {
            *(undefined4 *)(param_2 + 8) = BYTE_ARRAY_00100000._124_4_;
          }
        }
        if ((uVar7 & 2) != 0) {
          if (BYTE_ARRAY_00100000._28_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec) < 0) {
            *(undefined4 *)(param_2 + 0xc) = BYTE_ARRAY_00100000._104_4_;
          }
          else {
            uVar4 = (ulonglong)
                    (uint)(BYTE_ARRAY_00100000._28_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec)
                          ) * (ulonglong)(uint)BYTE_ARRAY_00100000._200_4_;
            uVar11 = (uint)(uVar4 >> 0x20);
            uVar10 = ~-(uint)(uVar11 < *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x150));
            uVar10 = (uVar10 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                     (ulonglong)
                                     (uVar10 | *(uint *)(BYTE_ARRAY_00100000 + iVar6 + 0x150)))) +
                     BYTE_ARRAY_00100000._104_4_;
            if ((uint)BYTE_ARRAY_00100000._128_4_ < uVar10) {
              *(undefined4 *)(param_2 + 0xc) = BYTE_ARRAY_00100000._128_4_;
            }
            else {
              *(uint *)(param_2 + 0xc) = uVar10;
            }
          }
        }
      }
      else {
        if ((uVar7 & 2) != 0) {
          iVar9 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x11c);
          uVar10 = (uint)BYTE_ARRAY_00100000._200_4_ >> 1;
          if ((int)BYTE_ARRAY_00100000._28_4_ < iVar9) {
            uVar11 = BYTE_ARRAY_00100000._28_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec);
            if ((int)uVar11 < 0) {
              local_c._0_1_ = BYTE_ARRAY_00100000[0x68];
              local_c._1_1_ = BYTE_ARRAY_00100000[0x69];
              local_c._2_1_ = BYTE_ARRAY_00100000[0x6a];
              local_c._3_1_ = BYTE_ARRAY_00100000[0x6b];
            }
            else {
              local_10 = iVar9 - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xec);
              if (local_10 != 0) {
                uVar4 = (ulonglong)uVar11 * (ulonglong)uVar10;
                uVar10 = (uint)(uVar4 >> 0x20);
                local_c = ~-(uint)(uVar10 < local_10);
                local_c = local_c | (uint)(((ulonglong)uVar10 << 0x20 | uVar4 & 0xffffffff) /
                                          (ulonglong)(local_c | local_10));
                iVar9 = BYTE_ARRAY_00100000._104_4_;
                goto LAB_0030446c;
              }
LAB_00304471:
              local_c = 0xffffffff;
            }
          }
          else if (BYTE_ARRAY_00100000._28_4_ - iVar9 < 0) {
            local_c = uVar10 + BYTE_ARRAY_00100000._104_4_;
          }
          else {
            local_10 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x104) - iVar9;
            if (local_10 == 0) goto LAB_00304471;
            uVar4 = (ulonglong)(uint)(BYTE_ARRAY_00100000._28_4_ - iVar9) * (ulonglong)uVar10;
            uVar11 = (uint)(uVar4 >> 0x20);
            local_c = ~-(uint)(uVar11 < local_10);
            local_c = local_c | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                      (ulonglong)(local_c | local_10));
            iVar9 = uVar10 + BYTE_ARRAY_00100000._104_4_;
LAB_0030446c:
            local_c = local_c + iVar9;
          }
          uVar10 = local_c;
          if ((uint)BYTE_ARRAY_00100000._128_4_ < local_c) {
            uVar10 = BYTE_ARRAY_00100000._128_4_;
          }
          *(uint *)(param_2 + 0xc) = uVar10;
        }
        if ((uVar7 & 1) != 0) {
          iVar9 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x118);
          uVar10 = (uint)BYTE_ARRAY_00100000._196_4_ >> 1;
          if ((int)BYTE_ARRAY_00100000._24_4_ < iVar9) {
            uVar11 = BYTE_ARRAY_00100000._24_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xe8);
            if ((int)uVar11 < 0) {
              local_8._0_1_ = BYTE_ARRAY_00100000[100];
              local_8._1_1_ = BYTE_ARRAY_00100000[0x65];
              local_8._2_1_ = BYTE_ARRAY_00100000[0x66];
              local_8._3_1_ = BYTE_ARRAY_00100000[0x67];
            }
            else {
              local_10 = iVar9 - *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0xe8);
              if (local_10 != 0) {
                uVar4 = (ulonglong)uVar11 * (ulonglong)uVar10;
                uVar10 = (uint)(uVar4 >> 0x20);
                local_8 = ~-(uint)(uVar10 < local_10);
                local_8 = local_8 | (uint)(((ulonglong)uVar10 << 0x20 | uVar4 & 0xffffffff) /
                                          (ulonglong)(local_8 | local_10));
                iVar6 = BYTE_ARRAY_00100000._100_4_;
                goto LAB_00304529;
              }
LAB_0030452e:
              local_8 = 0xffffffff;
            }
          }
          else if (BYTE_ARRAY_00100000._24_4_ - iVar9 < 0) {
            local_8 = uVar10 + BYTE_ARRAY_00100000._100_4_;
          }
          else {
            local_10 = *(int *)(BYTE_ARRAY_00100000 + iVar6 + 0x100) - iVar9;
            if (local_10 == 0) goto LAB_0030452e;
            uVar4 = (ulonglong)(uint)(BYTE_ARRAY_00100000._24_4_ - iVar9) * (ulonglong)uVar10;
            uVar11 = (uint)(uVar4 >> 0x20);
            local_8 = ~-(uint)(uVar11 < local_10);
            local_8 = local_8 | (uint)(((ulonglong)uVar11 << 0x20 | uVar4 & 0xffffffff) /
                                      (ulonglong)(local_8 | local_10));
            iVar6 = uVar10 + BYTE_ARRAY_00100000._100_4_;
LAB_00304529:
            local_8 = local_8 + iVar6;
          }
          if ((uint)BYTE_ARRAY_00100000._124_4_ < local_8) {
            *(undefined4 *)(param_2 + 8) = BYTE_ARRAY_00100000._124_4_;
          }
          else {
            *(uint *)(param_2 + 8) = local_8;
          }
        }
      }
    }
    else {
      if ((uVar7 & 1) != 0) {
        *(undefined4 *)(param_2 + 8) = BYTE_ARRAY_00100000._24_4_;
      }
      if ((uVar7 & 2) != 0) {
        *(undefined4 *)(param_2 + 0xc) = BYTE_ARRAY_00100000._28_4_;
      }
    }
  }
LAB_003045f1:
  if ((uVar7 & 0x80) == 0) goto LAB_00304651;
  *(undefined4 *)(param_2 + 0x20) = BYTE_ARRAY_00100000._52_4_;
  uVar7 = BYTE_ARRAY_00100000._56_4_;
  if (BYTE_ARRAY_00100000._56_4_ == 0) {
    if ((BYTE_ARRAY_00100000._52_4_ & 1) != 0) {
      *(undefined4 *)(param_2 + 0x24) = 1;
      goto LAB_00304651;
    }
    if ((BYTE_ARRAY_00100000._52_4_ & 2) != 0) {
      *(undefined4 *)(param_2 + 0x24) = 2;
      goto LAB_00304651;
    }
    if ((BYTE_ARRAY_00100000._52_4_ & 4) != 0) {
      *(undefined4 *)(param_2 + 0x24) = 3;
      goto LAB_00304651;
    }
    uVar7 = (BYTE_ARRAY_00100000._52_4_ & 8) >> 1;
  }
  *(uint *)(param_2 + 0x24) = uVar7;
LAB_00304651:
                    /* VxD CALL device=0017 service=000c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
                    /* VxD CALL device=0449 service=000f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  return 0;
}



/* ==== sub_00304668 @ 00304668 ==== 
 * signature: undefined sub_00304668(void)
 * body: 00304668-003048c1
 */

undefined4 sub_00304668(int param_1,uint *param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint local_30 [10];
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((((param_1 < 0x10) && ((BYTE_ARRAY_00100000[param_1 * 0x18 + 0xec3] & 0x80) != 0)) &&
      (iVar4 = param_1 * 200, *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0x1a0) != 0)) &&
     (((BYTE_ARRAY_00100000[iVar4 + 0xe4] & 4) != 0 ||
      (*(int *)(BYTE_ARRAY_00100000 + iVar4 + 0x144) != 0)))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    iVar4 = param_1 * 200;
    iVar9 = param_1 * 0x18;
    puVar10 = &stack0xffffffc4;
    do {
      if ((BYTE_ARRAY_00100000[iVar9 + 0xec0] & 0x80) == 0) {
        *(undefined4 *)(puVar10 + -4) = 0x100010;
        BYTE_ARRAY_00100000._16_4_ = param_1;
        BYTE_ARRAY_00100000._20_4_ =
             *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x1c);
        puVar11 = puVar10 + -8;
        *(undefined4 *)(puVar10 + -8) =
             *(undefined4 *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x18);
        pcVar1 = *(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc) + 4);
        *(undefined4 *)(puVar10 + -0xc) = 0x304763;
        local_8 = (*pcVar1)();
        if (local_8 == -1) {
          *(int *)(puVar10 + -0xc) = param_1;
          *(undefined4 *)(puVar10 + -0x10) = 0x304773;
          iVar6 = sub_00301ee6();
          if (iVar6 < 0) {
            local_8 = 0;
          }
        }
        param_2[3] = (uint)(ushort)BYTE_ARRAY_00100000._52_2_;
      }
      else {
        iVar6 = *(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8);
        *(undefined4 *)(puVar10 + -4) = 0x100018;
        local_30[0] = *(uint *)(iVar6 + 0x14) & 0x10407;
        *(uint **)(puVar10 + -8) = local_30;
        iVar6 = *(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xecc);
        puVar11 = puVar10 + -0xc;
        *(int *)(puVar10 + -0xc) = param_1;
        pcVar1 = *(code **)(iVar6 + 4);
        *(undefined4 *)(puVar10 + -0x10) = 0x304708;
        iVar6 = (*pcVar1)();
        if ((iVar6 < 0) ||
           ((*(uint *)(*(int *)(BYTE_ARRAY_00100000 + iVar9 + 0xec8) + 0x14) & 0x10407) !=
            local_30[0])) {
          local_8 = 0;
        }
        else {
          local_8 = 1;
          param_2[3] = (uint)(ushort)BYTE_ARRAY_00100000._64_2_;
          puVar11 = puVar10 + -0xc;
        }
      }
      puVar10 = puVar11;
    } while (local_8 == -1);
    if (local_8 == 0) {
      uVar5 = 0xa7;
    }
    else {
      if (*(int *)(BYTE_ARRAY_00100000 + iVar4 + 0x188) == 0) {
        param_2[2] = 0;
      }
      else if (BYTE_ARRAY_00100000._32_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xf0) < 0) {
        param_2[2] = BYTE_ARRAY_00100000._108_4_;
      }
      else {
        uVar2 = (ulonglong)
                (uint)(BYTE_ARRAY_00100000._32_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xf0)) *
                (ulonglong)(uint)BYTE_ARRAY_00100000._204_4_;
        uVar8 = (uint)(uVar2 >> 0x20);
        uVar7 = ~-(uint)(uVar8 < *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x154));
        uVar7 = (uVar7 | (uint)(((ulonglong)uVar8 << 0x20 | uVar2 & 0xffffffff) /
                               (ulonglong)(uVar7 | *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x154))))
                + BYTE_ARRAY_00100000._108_4_;
        if ((uint)BYTE_ARRAY_00100000._132_4_ < uVar7) {
          param_2[2] = BYTE_ARRAY_00100000._132_4_;
        }
        else {
          param_2[2] = uVar7;
        }
      }
      uVar7 = BYTE_ARRAY_00100000._100_4_;
      if ((BYTE_ARRAY_00100000._24_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xe8) < 0) ||
         (uVar2 = (ulonglong)
                  (uint)(BYTE_ARRAY_00100000._24_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xe8))
                  * (ulonglong)(uint)BYTE_ARRAY_00100000._196_4_, uVar8 = (uint)(uVar2 >> 0x20),
         uVar7 = ~-(uint)(uVar8 < *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x14c)),
         uVar7 = (uVar7 | (uint)(((ulonglong)uVar8 << 0x20 | uVar2 & 0xffffffff) /
                                (ulonglong)(uVar7 | *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x14c)))
                 ) + BYTE_ARRAY_00100000._100_4_, uVar7 <= (uint)BYTE_ARRAY_00100000._124_4_)) {
        *param_2 = uVar7;
      }
      else {
        *param_2 = BYTE_ARRAY_00100000._124_4_;
      }
      uVar7 = BYTE_ARRAY_00100000._104_4_;
      if ((BYTE_ARRAY_00100000._28_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xec) < 0) ||
         (uVar2 = (ulonglong)
                  (uint)(BYTE_ARRAY_00100000._28_4_ - *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xec))
                  * (ulonglong)(uint)BYTE_ARRAY_00100000._200_4_, uVar8 = (uint)(uVar2 >> 0x20),
         uVar7 = ~-(uint)(uVar8 < *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x150)),
         uVar7 = (uVar7 | (uint)(((ulonglong)uVar8 << 0x20 | uVar2 & 0xffffffff) /
                                (ulonglong)(uVar7 | *(uint *)(BYTE_ARRAY_00100000 + iVar4 + 0x150)))
                 ) + BYTE_ARRAY_00100000._104_4_, uVar7 <= (uint)BYTE_ARRAY_00100000._128_4_)) {
        param_2[1] = uVar7;
      }
      else {
        param_2[1] = BYTE_ARRAY_00100000._128_4_;
      }
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0xa5;
  }
  return uVar5;
}



/* ==== sub_003048c2 @ 003048c2 ==== 
 * signature: undefined sub_003048c2(void)
 * body: 003048c2-003049c2
 */

int sub_003048c2(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar9 = 0;
  if ((((param_1 < 0x10) && ((BYTE_ARRAY_00100000[param_1 * 0x18 + 0xec3] & 0x80) != 0)) &&
      (iVar4 = param_1 * 200, *(int *)(BYTE_ARRAY_00100000 + iVar4 + 0x1a0) != 0)) &&
     (((BYTE_ARRAY_00100000[iVar4 + 0xe4] & 4) != 0 ||
      (*(int *)(BYTE_ARRAY_00100000 + iVar4 + 0x144) != 0)))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    iVar4 = param_1 * 0x18;
    if ((BYTE_ARRAY_00100000[iVar4 + 0xec0] & 0x80) == 0) {
      local_8 = (**(code **)(*(int *)(BYTE_ARRAY_00100000 + iVar4 + 0xecc) + 8))(param_1,&local_14);
      if (local_8 != 0) {
        pbVar1 = BYTE_ARRAY_00100000 + iVar4 + 0xec8;
        *(undefined4 *)(*(int *)pbVar1 + 8) = local_14;
        *(undefined4 *)(*(int *)pbVar1 + 0xc) = local_c;
        *(undefined4 *)(*(int *)pbVar1 + 0x10) = local_10;
      }
    }
    else {
      local_8 = 1;
    }
    pbVar1 = BYTE_ARRAY_00100000 + iVar4 + 0xec8;
    *param_2 = *(undefined4 *)(*(int *)pbVar1 + 8);
    param_2[2] = *(undefined4 *)(*(int *)pbVar1 + 0xc);
    param_2[1] = *(undefined4 *)(*(int *)pbVar1 + 0x10);
    uVar5 = 0xffffffff;
    pcVar7 = *(char **)(**(int **)(BYTE_ARRAY_00100000 + iVar4 + 0xec4) + 0xc);
    do {
      pcVar8 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar7 + (uint)bVar9 * -2 + 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar2 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar8 + -uVar5;
    pcVar8 = (char *)(param_2 + 3);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + ((uint)bVar9 * -2 + 1) * 4;
      pcVar8 = pcVar8 + ((uint)bVar9 * -2 + 1) * 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
      pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* ==== relocation_candidate_00500018 @ 00500018 ==== 
 * signature: undefined relocation_candidate_00500018(void)
 * body: 00500018-00500020
 */

int relocation_candidate_00500018(void)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = sub_00500021();
  return iVar1 + -1;
}



/* ==== sub_00500021 @ 00500021 ==== 
 * signature: undefined sub_00500021(void)
 * body: 00500021-0050006e
 */

undefined4 sub_00500021(void)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar1 = BYTE_ARRAY_00100000 + 0xd60;
  do {
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    pbVar2 = pbVar1 + 0x14;
    *(undefined ***)(pbVar1 + 4) = &PTR_relocation_candidate_003004b9_00400130;
    *(undefined ***)(pbVar1 + 8) = &PTR_relocation_candidate_00300499_00400160;
    pbVar1 = pbVar2;
  } while (pbVar2 < BYTE_ARRAY_00100000 + 0xeb4);
  ppuVar3 = (undefined **)(BYTE_ARRAY_00100000 + 0xec0);
  do {
    *ppuVar3 = (undefined *)0x0;
    ppuVar4 = ppuVar3 + 6;
    ppuVar3[1] = (undefined *)0x0;
    ppuVar3[2] = (undefined *)0x0;
    ppuVar3[3] = (undefined *)&PTR_relocation_candidate_003004b9_00400130;
    ppuVar3[4] = (undefined *)&PTR_relocation_candidate_00300499_00400160;
    ppuVar3[5] = (undefined *)0x0;
    ppuVar3 = ppuVar4;
  } while (ppuVar4 < VxD_service_table);
  return 0;
}


