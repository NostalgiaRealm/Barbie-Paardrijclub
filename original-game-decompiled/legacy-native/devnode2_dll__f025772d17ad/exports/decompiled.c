/* Ghidra 12.1.4 generated C-like pseudocode for devnode2.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_1000_0000 @ 1000:0000 ==== 
 * signature: undefined __cdecl16far FUN_1000_0000(void)
 * body: 1000:0000-1000:005a
 * note: Title:  Extract Device Node current configuration information. Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0003:0054 Initial Stack Pointer (SS:SP): 0000:0000 Auto Data Segment Index:       0005 Initial Heap Size:             1400 Initial Stack Size:            0000 Minimum Code Swap Size:        0000  Linker Version:  5.60 Target OS:       Windows Windows Version: 4.0  Program Flags:     01         Single Data Application Flags: 83         Windows P.M. API         Library Module Other Flags:       08 
 */

/* Title:  Extract Device Node current configuration information.
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0003:0054
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       0005
   Initial Heap Size:             1400
   Initial Stack Size:            0000
   Minimum Code Swap Size:        0000
   
   Linker Version:  5.60
   Target OS:       Windows
   Windows Version: 4.0
   
   Program Flags:     01
           Single Data
   Application Flags: 83
           Windows P.M. API
           Library Module
   Other Flags:       08
    */

int __cdecl16far FUN_1000_0000(void)

{
  code *pcVar1;
  
                    /* Segment:    1
                       Offset:     00000400
                       Length:     04ae
                       Min Alloc:  04ae
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if ((DAT_1020_0010 == 0) && (DAT_1020_0012 == 0)) {
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    DAT_1020_0012 = 0;
    DAT_1020_0010 = 0;
  }
  return DAT_1020_0010;
}



/* ==== FUN_1000_005c @ 1000:005c ==== 
 * signature: undefined __cdecl16near FUN_1000_005c(void)
 * body: 1000:005c-1000:009f
 */

undefined2 __cdecl16near FUN_1000_005c(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 local_6 [2];
  
  pcVar1 = (code *)FUN_1000_0000();
  if ((pcVar1 == (code *)0x0) && (in_DX == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar1)(0x1000);
  }
  return uVar2;
}



/* ==== FUN_1000_00a0 @ 1000:00a0 ==== 
 * signature: undefined __stdcall16far FUN_1000_00a0(void)
 * body: 1000:00a0-1000:00d0
 */

undefined2 __stdcall16far FUN_1000_00a0(undefined2 param_1,undefined2 param_2,int param_3)

{
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  return 1;
}



/* ==== FUN_1000_00d2 @ 1000:00d2 ==== 
 * signature: undefined __cdecl16far FUN_1000_00d2(void)
 * body: 1000:00d2-1000:013b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined2 __cdecl16far FUN_1000_00d2(void)

{
  undefined2 uVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined4 in_EAX;
  undefined2 extraout_var;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 in_EBX;
  int iVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  undefined4 in_ESP;
  int iVar8;
  undefined4 in_EBP;
  undefined4 uVar9;
  undefined4 in_ESI;
  undefined4 in_EDI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  iVar5 = (int)in_ESP;
  *(int *)(iVar5 + -2) = (int)in_EBP + 1;
  uVar9 = CONCAT22((int)((ulong)in_EBP >> 0x10),iVar5 + -2);
  *(undefined2 *)(iVar5 + -4) = 0x1020;
  *(undefined2 *)(iVar5 + -0x14) = (int)in_ESI;
  *(undefined2 *)(iVar5 + -0x16) = (int)in_EDI;
  *(undefined2 *)(iVar5 + -0xc) = 0xffff;
  *(undefined2 *)(iVar5 + -10) = 0xffff;
  *(undefined4 *)(iVar5 + -0x1a) = CONCAT22((int)((ulong)in_EAX >> 0x10),0x1020);
  *(undefined4 *)(iVar5 + -0x1e) = in_ECX;
  *(undefined4 *)(iVar5 + -0x22) = in_EDX;
  *(undefined4 *)(iVar5 + -0x26) = in_EBX;
  *(undefined4 *)(iVar5 + -0x2a) = CONCAT22((int)((ulong)in_ESP >> 0x10),iVar5 + -0x16);
  *(undefined4 *)(iVar5 + -0x2e) = uVar9;
  *(undefined4 *)(iVar5 + -0x32) = in_ESI;
  puVar7 = (undefined1 *)(iVar5 + -0x36);
  *(undefined4 *)(iVar5 + -0x36) = in_EDI;
  iVar4 = 0;
  pcVar3 = (code *)swi(0x2f);
  (*pcVar3)();
  iVar8 = (int)uVar9;
  *(int *)(iVar8 + -0xe) = iVar4;
  *(undefined2 *)(iVar8 + -0xc) = 0;
  if (iVar4 != 0) {
    uVar1 = ((undefined2 *)(iVar8 + -0xe))[1];
    pcVar2 = (code *)*(undefined2 *)(iVar8 + -0xe);
    *(undefined2 *)(puVar7 + -2) = unaff_CS;
    puVar6 = (undefined2 *)(puVar7 + -4);
    puVar7 = puVar7 + -4;
    *puVar6 = 0x11f;
    iVar4 = (*pcVar2)();
    if (iVar4 != *(int *)(iVar8 + 10)) {
      *(undefined4 *)(iVar8 + -10) = CONCAT22(extraout_var,iVar4);
    }
  }
  return *(undefined2 *)((int)*(undefined4 *)(puVar7 + 8) + -10);
}



/* ==== GETDISPLAYINFO16CALL @ 1000:013c ==== 
 * signature: undefined __stdcall16far GETDISPLAYINFO16CALL(void)
 * body: 1000:013c-1000:02c3
 */

undefined4 __stdcall16far
GETDISPLAYINFO16CALL
          (undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,undefined2 param_5
          ,undefined2 *param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 uVar2;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1020;
  local_e = (undefined2 *)CONCAT22(param_7,param_6);
  local_a = 0;
  local_14 = 0;
  local_12 = 0;
  local_10 = 0;
  FUN_1010_00fe(param_6,param_7,0,0x4a);
  *local_e = 0x4a;
  *param_3 = '\0';
  FUN_1000_00d2(param_8,param_9,0x8085,0,0,0,(undefined2 *)local_e,local_e._2_2_,0x4a,0);
  uVar2 = (undefined2)((ulong)local_e >> 0x10);
  puVar1 = (undefined2 *)local_e;
  if ((puVar1[2] == 0) && (puVar1[3] == 0)) {
    FUN_1000_00d2(param_8,param_9,0x85,0,0,0,puVar1,uVar2,0x4a,0);
    uVar2 = (undefined2)((ulong)local_e >> 0x10);
    if ((((undefined2 *)local_e)[2] == 0) && (((undefined2 *)local_e)[3] == 0)) {
      local_10 = -1;
      uVar2 = 0xffff;
      goto LAB_1000_02b9;
    }
  }
  local_14 = param_1;
  local_12 = param_2;
  uVar2 = (undefined2)((ulong)local_e >> 0x10);
  local_10 = FUN_1000_005c(((undefined2 *)local_e)[2],((undefined2 *)local_e)[3],0,0,param_4,param_5
                           ,1,0,(char *)param_3,param_3._2_2_,&local_14);
  if (*param_3 == '\0') {
    local_14 = param_1;
    local_12 = param_2;
    uVar2 = (undefined2)((ulong)local_e >> 0x10);
    local_10 = FUN_1000_005c(((undefined2 *)local_e)[2],((undefined2 *)local_e)[3],0,0,param_4,
                             param_5,1,0,(char *)param_3,param_3._2_2_,&local_14);
  }
  if ((local_10 != 0) && (*param_3 != '\0')) {
    local_10 = 0;
  }
  uVar2 = 0;
LAB_1000_02b9:
  return CONCAT22(uVar2,local_10);
}



/* ==== GETMONITORINFO16CALL @ 1000:02c4 ==== 
 * signature: undefined __stdcall16far GETMONITORINFO16CALL(void)
 * body: 1000:02c4-1000:044b
 */

undefined4 __stdcall16far
GETMONITORINFO16CALL
          (undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,undefined2 param_5
          ,undefined2 *param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 uVar2;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1020;
  local_e = (undefined2 *)CONCAT22(param_7,param_6);
  local_a = 0;
  local_14 = 0;
  local_12 = 0;
  local_10 = 0;
  FUN_1010_00fe(param_6,param_7,0,0x4a);
  *local_e = 0x4a;
  *param_3 = '\0';
  FUN_1000_00d2(param_8,param_9,0x8085,0,0,0,(undefined2 *)local_e,local_e._2_2_,0x4a,0);
  uVar2 = (undefined2)((ulong)local_e >> 0x10);
  puVar1 = (undefined2 *)local_e;
  if ((puVar1[2] == 0) && (puVar1[3] == 0)) {
    FUN_1000_00d2(param_8,param_9,0x85,0,0,0,puVar1,uVar2,0x4a,0);
    uVar2 = (undefined2)((ulong)local_e >> 0x10);
    if ((((undefined2 *)local_e)[2] == 0) && (((undefined2 *)local_e)[3] == 0)) {
      local_10 = -1;
      uVar2 = 0xffff;
      goto LAB_1000_0441;
    }
  }
  local_14 = param_1;
  local_12 = param_2;
  uVar2 = (undefined2)((ulong)local_e >> 0x10);
  local_10 = FUN_1000_005c(((undefined2 *)local_e)[0x16],((undefined2 *)local_e)[0x17],0,0,param_4,
                           param_5,1,0,(char *)param_3,param_3._2_2_,&local_14);
  if (*param_3 == '\0') {
    local_14 = param_1;
    local_12 = param_2;
    uVar2 = (undefined2)((ulong)local_e >> 0x10);
    local_10 = FUN_1000_005c(((undefined2 *)local_e)[0x16],((undefined2 *)local_e)[0x17],0,0,param_4
                             ,param_5,1,0,(char *)param_3,param_3._2_2_,&local_14);
  }
  if ((local_10 != 0) && (*param_3 != '\0')) {
    local_10 = 0;
  }
  uVar2 = 0;
LAB_1000_0441:
  return CONCAT22(uVar2,local_10);
}



/* ==== DLLENTRYPOINT @ 1000:044c ==== 
 * signature: undefined __stdcall16far DLLENTRYPOINT(void)
 * body: 1000:044c-1000:04ad
 */

bool __stdcall16far DLLENTRYPOINT(void)

{
  int iVar1;
  
  iVar1 = FUN_1008_0008();
  if (iVar1 == 0) {
    MESSAGEBOX(0x1008,0x30,0x2e,0x1020,0x34,0x1020);
  }
  return iVar1 != 0;
}



/* ==== FUN_1008_0008 @ 1008:0008 ==== 
 * signature: undefined FUN_1008_0008(void)
 * body: 1008:0008-1008:001d
 */

void FUN_1008_0008(undefined2 param_1)

{
  Ordinal_651(param_1);
  return;
}



/* ==== recovered_runtime_gate_0012 @ 1010:0012 ==== 
 * signature: undefined recovered_runtime_gate_0012(void)
 * body: 1010:0012-1010:0029;1010:0030-1010:0033
 * note: Register-saving runtime gate; branch targets0030/0042/0054. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x1010001e) */
/* WARNING: Removing unreachable block (ram,0x10100099) */
/* Register-saving runtime gate; branch targets0030/0042/0054. Analyst recovery name; not an
   authored symbol. */

void recovered_runtime_gate_0012(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
                    /* Register-saving runtime gate; branch targets0030/0042/0054 */
  DAT_1020_008e = 0x1020;
  uVar3 = unaff_CS;
  DAT_1020_008c = unaff_DI;
  DAT_1020_0090 = in_CX;
  DAT_1020_0092 = in_BX;
  DAT_1020_0094 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar4 = 0x89;
  uVar3 = GETVERSION(uVar3);
  DAT_1020_00b2 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00b6 = (*pcVar1)();
  DAT_1020_00b4 = CONCAT11((char)DAT_1020_00b6,(char)((uint)DAT_1020_00b6 >> 8));
  DAT_1020_00b9 = 0;
  FUN_1010_0172(uVar4);
  FUN_1010_027a();
  DAT_1020_0096 = DAT_1020_0096 + '\x01';
  FUN_1010_0146(DAT_1020_00d2,DAT_1020_00d4,DAT_1020_00d6);
  return;
}



/* ==== recovered_runtime_gate_002b @ 1010:002b ==== 
 * signature: undefined __cdecl16far recovered_runtime_gate_002b(void)
 * body: 1010:002b-1010:002d
 * note: XOR AX,AX; RETF alternate entry embedded in runtime gate. Analyst recovery name; not an authored symbol.
 */

/* XOR AX,AX; RETF alternate entry embedded in runtime gate. Analyst recovery name; not an authored
   symbol. */

undefined2 __cdecl16far recovered_runtime_gate_002b(void)

{
                    /* XOR AX,AX; RETF alternate entry embedded in runtime gate */
  return 0;
}



/* ==== entry @ 1010:002e ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1010:002e-1010:002f
 * thunk to: entry
 */

/* WARNING: Removing unreachable block (ram,0x10100099) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
  DAT_1020_008e = 0x1020;
  uVar3 = unaff_CS;
  DAT_1020_008c = unaff_DI;
  DAT_1020_0090 = in_CX;
  DAT_1020_0092 = in_BX;
  DAT_1020_0094 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar4 = 0x89;
  uVar3 = GETVERSION(uVar3);
  DAT_1020_00b2 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00b6 = (*pcVar1)();
  DAT_1020_00b4 = CONCAT11((char)DAT_1020_00b6,(char)((uint)DAT_1020_00b6 >> 8));
  DAT_1020_00b9 = 0;
  FUN_1010_0172(uVar4);
  FUN_1010_027a();
  DAT_1020_0096 = DAT_1020_0096 + '\x01';
  FUN_1010_0146(DAT_1020_00d2,DAT_1020_00d4,DAT_1020_00d6);
  return;
}



/* ==== recovered_runtime_gate_0034 @ 1010:0034 ==== 
 * signature: undefined __cdecl16far recovered_runtime_gate_0034(void)
 * body: 1010:0034-1010:0041
 * note: Native CALLF runtime helper and conditional return entry. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x10100099) */
/* Native CALLF runtime helper and conditional return entry. Analyst recovery name; not an authored
   symbol. */

int __cdecl16far recovered_runtime_gate_0034(undefined2 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  int in_stack_00000002;
  undefined2 uVar4;
  
                    /* Native CALLF runtime helper and conditional return entry */
  iVar2 = GETMODULEUSAGE();
  if (iVar2 != 1) {
    return iVar2;
  }
  DAT_1020_008e = 0x1020;
  DAT_1020_0092 = param_1;
  DAT_1020_008c = unaff_DI;
  DAT_1020_0090 = in_stack_00000002;
  DAT_1020_0094 = unaff_SI;
  if ((in_stack_00000002 != 0) && (iVar2 = LOCALINIT(0x1030,in_stack_00000002,0), iVar2 == 0)) {
    return 0;
  }
  uVar4 = 0x89;
  uVar3 = GETVERSION(0x1030);
  DAT_1020_00b2 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00b6 = (*pcVar1)();
  DAT_1020_00b4 = CONCAT11((char)DAT_1020_00b6,(char)((uint)DAT_1020_00b6 >> 8));
  DAT_1020_00b9 = 0;
  FUN_1010_0172(uVar4);
  FUN_1010_027a();
  DAT_1020_0096 = DAT_1020_0096 + '\x01';
  iVar2 = FUN_1010_0146(DAT_1020_00d2,DAT_1020_00d4,DAT_1020_00d6);
  return iVar2;
}



/* ==== FUN_1010_0042 @ 1010:0042 ==== 
 * signature: undefined FUN_1010_0042(void)
 * body: 1010:0042-1010:0048
 */

/* WARNING: Removing unreachable block (ram,0x10100099) */

void FUN_1010_0042(undefined2 param_1,int param_2,undefined2 param_3)

{
  code *pcVar1;
  int iVar2;
  int unaff_BP;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int iStack0008;
  undefined2 uVar4;
  
  iStack0008 = unaff_BP + 1;
  DAT_1020_008e = 0x1020;
  DAT_1020_0090 = param_2;
  DAT_1020_0092 = param_3;
  uVar3 = unaff_CS;
  DAT_1020_008c = unaff_DI;
  DAT_1020_0094 = unaff_SI;
  if (param_2 != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,param_2,0);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar4 = 0x89;
  uVar3 = GETVERSION(uVar3);
  DAT_1020_00b2 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00b6 = (*pcVar1)();
  DAT_1020_00b4 = CONCAT11((char)DAT_1020_00b6,(char)((uint)DAT_1020_00b6 >> 8));
  DAT_1020_00b9 = 0;
  FUN_1010_0172(uVar4);
  FUN_1010_027a();
  DAT_1020_0096 = DAT_1020_0096 + '\x01';
  FUN_1010_0146(DAT_1020_00d2,DAT_1020_00d4,DAT_1020_00d6);
  return;
}



/* ==== entry @ 1010:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1010:0054-1010:00e4
 */

/* WARNING: Removing unreachable block (ram,0x10100099) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
  DAT_1020_008e = 0x1020;
  uVar3 = unaff_CS;
  DAT_1020_008c = unaff_DI;
  DAT_1020_0090 = in_CX;
  DAT_1020_0092 = in_BX;
  DAT_1020_0094 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar4 = 0x89;
  uVar3 = GETVERSION(uVar3);
  DAT_1020_00b2 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00b6 = (*pcVar1)();
  DAT_1020_00b4 = CONCAT11((char)DAT_1020_00b6,(char)((uint)DAT_1020_00b6 >> 8));
  DAT_1020_00b9 = 0;
  FUN_1010_0172(uVar4);
  FUN_1010_027a();
  DAT_1020_0096 = DAT_1020_0096 + '\x01';
  FUN_1010_0146(DAT_1020_00d2,DAT_1020_00d4,DAT_1020_00d6);
  return;
}



/* ==== FUN_1010_00e5 @ 1010:00e5 ==== 
 * signature: undefined __stdcall16far FUN_1010_00e5(void)
 * body: 1010:00e5-1010:00fc
 */

undefined2 __stdcall16far FUN_1010_00e5(void)

{
  return 1;
}



/* ==== FUN_1010_00fe @ 1010:00fe ==== 
 * signature: undefined __cdecl16far FUN_1010_00fe(void)
 * body: 1010:00fe-1010:0145
 */

undefined2 * __cdecl16far FUN_1010_00fe(undefined2 *param_1,undefined1 param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  
  if (param_3 != 0) {
    iVar6 = (int)((ulong)param_1 >> 0x10);
    uVar2 = -(int)(undefined2 *)param_1;
    uVar4 = 0;
    uVar3 = param_3;
    if (uVar2 != 0) {
      uVar3 = (uVar2 - param_3 & -(uint)(uVar2 < param_3)) + param_3;
      uVar4 = param_3 - uVar3;
    }
    puVar5 = (undefined2 *)param_1;
    for (uVar2 = uVar3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar1 = CONCAT11(param_2,param_2);
    }
    for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      *(undefined1 *)puVar1 = param_2;
    }
    if (uVar4 != 0) {
      for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = CONCAT11(param_2,param_2);
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        *(undefined1 *)puVar1 = param_2;
      }
    }
  }
  return (undefined2 *)param_1;
}



/* ==== FUN_1010_0146 @ 1010:0146 ==== 
 * signature: undefined __cdecl16far FUN_1010_0146(void)
 * body: 1010:0146-1010:0171
 */

void __cdecl16far FUN_1010_0146(void)

{
  FUN_1000_00a0(DAT_1020_0092,DAT_1020_0094,DAT_1020_0090,DAT_1020_008e,DAT_1020_008c);
  return;
}



/* ==== FUN_1010_0172 @ 1010:0172 ==== 
 * signature: undefined __cdecl16far FUN_1010_0172(void)
 * body: 1010:0172-1010:01b9
 */

void __cdecl16far FUN_1010_0172(void)

{
  int unaff_BP;
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  
  iVar1 = unaff_BP + 1;
  uVar3 = 0x1020;
  if (DAT_1020_00ee != 0) {
    bVar2 = false;
    (*DAT_1020_00ec)();
    if (bVar2) {
      FUN_1010_0340();
      return;
    }
  }
  FUN_1010_0242(uVar3,iVar1);
  FUN_1010_0242();
  FUN_1010_0242();
  return;
}



/* ==== FUN_1010_01ba @ 1010:01ba ==== 
 * signature: undefined __cdecl16far FUN_1010_01ba(void)
 * body: 1010:01ba-1010:01ca
 */

undefined2 __cdecl16far FUN_1010_01ba(void)

{
  DAT_1020_00df = 1;
  FUN_1010_0242();
  FUN_1010_0242();
  FUN_1010_0242();
  FUN_1010_0242();
  FUN_1010_0374();
  FUN_1010_0374();
  return 0x100;
}



/* ==== recovered_runtime_entry_01cb @ 1010:01cb ==== 
 * signature: undefined __cdecl16far recovered_runtime_entry_01cb(void)
 * body: 1010:01cb-1010:0218
 * note: MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized body01da. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x101001e3) */
/* MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized body01da. Analyst
   recovery name; not an authored symbol. */

undefined2 __cdecl16far recovered_runtime_entry_01cb(void)

{
                    /* MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized
                       body01da */
  DAT_1020_00df = 1;
  FUN_1010_0242();
  FUN_1010_0242();
  FUN_1010_0374();
  FUN_1010_0374();
  return 0x101;
}



/* ==== recovered_runtime_cleanup_0219 @ 1010:0219 ==== 
 * signature: undefined __cdecl16near recovered_runtime_cleanup_0219(void)
 * body: 1010:0219-1010:0241
 * note: DOS interrupt-vector restoration cleanup ends RET0241. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x10100237) */
/* DOS interrupt-vector restoration cleanup ends RET0241. Analyst recovery name; not an authored
   symbol. */

void __cdecl16near recovered_runtime_cleanup_0219(void)

{
  code *pcVar1;
  
                    /* DOS interrupt-vector restoration cleanup ends RET0241 */
  if (DAT_1020_00ee != 0) {
    (*DAT_1020_00ec)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* ==== FUN_1010_0242 @ 1010:0242 ==== 
 * signature: undefined __cdecl16near FUN_1010_0242(void)
 * body: 1010:0242-1010:0254
 */

void __cdecl16near FUN_1010_0242(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}



/* ==== FUN_1010_0256 @ 1010:0256 ==== 
 * signature: undefined __cdecl16far FUN_1010_0256(void)
 * body: 1010:0256-1010:0278
 */

void __cdecl16far FUN_1010_0256(void)

{
  FUN_1010_0329(0xfc);
  FUN_1010_0329(0xff);
  return;
}



/* ==== FUN_1010_027a @ 1010:027a ==== 
 * signature: undefined __cdecl16far FUN_1010_027a(void)
 * body: 1010:027a-1010:02f0
 */

void __cdecl16far FUN_1010_027a(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  
  uVar9 = GETDOSENVIRONMENT();
  iVar6 = (int)((ulong)uVar9 >> 0x10);
  if ((int)uVar9 != 0) {
    iVar6 = 0;
  }
  iVar7 = 0;
  pcVar8 = (char *)0x0;
  iVar5 = -1;
  if (iVar6 != 0) {
    cVar2 = *(char *)0x0;
    while (cVar2 != '\0') {
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 != '\0');
      iVar7 = iVar7 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    }
  }
  pcVar3 = (char *)FUN_1010_0346();
  puVar4 = (undefined2 *)FUN_1010_0346();
  pcVar8 = (char *)0x0;
  DAT_1020_00d6 = puVar4;
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar4 = pcVar3;
    puVar4 = puVar4 + 1;
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
      *pcVar1 = cVar2;
    } while (cVar2 != '\0');
  }
  *puVar4 = 0;
  return;
}



/* ==== FUN_1010_02f2 @ 1010:02f2 ==== 
 * signature: undefined __stdcall16far FUN_1010_02f2(void)
 * body: 1010:02f2-1010:0328
 */

int * __stdcall16far FUN_1010_02f2(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_1020_0100;
  do {
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar3;
    if ((*piVar1 == param_1) || (piVar4 = (int *)0x0, *piVar1 == -1)) {
      return piVar4;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1010_0329 @ 1010:0329 ==== 
 * signature: undefined __stdcall16far FUN_1010_0329(void)
 * body: 1010:0329-1010:033f
 */

undefined2 __stdcall16far FUN_1010_0329(void)

{
  return 0x1020;
}



/* ==== FUN_1010_0340 @ 1010:0340 ==== 
 * signature: undefined FUN_1010_0340(void)
 * body: 1010:0340-1010:0345
 */

void FUN_1010_0340(void)

{
  FUN_1010_0380();
  return;
}



/* ==== FUN_1010_0346 @ 1010:0346 ==== 
 * signature: undefined __cdecl16near FUN_1010_0346(void)
 * body: 1010:0346-1010:0372
 */

void __cdecl16near FUN_1010_0346(void)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = DAT_1020_00e4;
  LOCK();
  DAT_1020_00e4 = 0x1000;
  UNLOCK();
  iVar2 = FUN_1010_04ea();
  DAT_1020_00e4 = uVar1;
  if (iVar2 != 0) {
    return;
  }
  FUN_1010_0380();
  return;
}



/* ==== FUN_1010_0374 @ 1010:0374 ==== 
 * signature: undefined __cdecl16near FUN_1010_0374(void)
 * body: 1010:0374-1010:0374
 */

void __cdecl16near FUN_1010_0374(void)

{
  return;
}



/* ==== recovered_runtime_error_0376 @ 1010:0376 ==== 
 * signature: undefined recovered_runtime_error_0376(void)
 * body: 1010:0376-1010:037f
 * note: CALLF to04da; MOV DS,AX; MOV AX,3 then shared error tail0380. Analyst recovery name; not an authored symbol.
 */

/* CALLF to04da; MOV DS,AX; MOV AX,3 then shared error tail0380. Analyst recovery name; not an
   authored symbol. */

uint recovered_runtime_error_0376(void)

{
  char *pcVar1;
  int *piVar2;
  undefined2 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int in_CX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *unaff_SI;
  undefined2 *puVar10;
  char *unaff_DI;
  bool bVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  
                    /* CALLF to04da; MOV DS,AX; MOV AX,3 then shared error tail0380 */
  uVar3 = FUN_1010_04da();
  uVar13 = 3;
  uVar12 = 3;
  FUN_1010_0256(3,3);
  FUN_1010_0329(uVar12);
  pcVar4 = (char *)FUN_1010_02f2(uVar13);
  iVar9 = 0;
  if (pcVar4 != (char *)0x0) {
    iVar5 = 9;
    if (*pcVar4 == 'M') {
      iVar5 = 0xf;
    }
    pcVar4 = pcVar4 + iVar5;
    in_CX = 0x22;
    unaff_DI = pcVar4;
    do {
      if (in_CX == 0) break;
      in_CX = in_CX + -1;
      pcVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
    } while (*pcVar1 != '\r');
    unaff_DI[-1] = '\0';
  }
  uVar12 = 0;
  FATALAPPEXIT(0x1010,pcVar4,uVar3);
  uVar6 = FATALEXIT(0x1030,0xff,uVar12);
  if ((*(byte *)(iVar9 + 2) & 1) != 0) {
    FUN_1010_04b9(unaff_DI,in_CX);
    uVar6 = *unaff_SI;
    if ((uVar6 & 1) != 0) {
      in_CX = (in_CX - uVar6) + -1;
    }
    uVar8 = *(uint *)(iVar9 + 4);
    if (uVar8 != 0) {
      if (!CARRY2(in_CX + 2U,uVar8)) {
        uVar12 = FUN_1010_04da();
        uVar6 = *(uint *)&DAT_1020_00e4;
        if (uVar6 == 0x1000) goto LAB_1010_0414;
        uVar8 = 0x8000;
        while (uVar6 <= uVar8) {
          uVar8 = uVar8 >> 1;
          if (uVar8 == 0) goto LAB_1010_042d;
        }
        if (uVar8 < 8) goto LAB_1010_042d;
        uVar6 = uVar8 << 1;
        goto LAB_1010_0414;
      }
      uVar6 = 0;
      uVar7 = 0xfff0;
      if (in_CX + 2U + uVar8 == 0) {
        while( true ) {
          bVar11 = false;
          uVar6 = FUN_1010_0453();
          if (!bVar11) break;
          if (uVar7 == 0xfff0) {
            return uVar6;
          }
LAB_1010_042d:
          uVar6 = 0x10;
LAB_1010_0414:
          uVar7 = ~(uVar6 - 1);
        }
        iVar5 = uVar6 - *(int *)(iVar9 + 4);
        *(uint *)(iVar9 + 4) = uVar6;
        *(undefined2 *)(iVar9 + 10) = unaff_SI;
        piVar2 = (int *)*(int *)(iVar9 + 0xc);
        *piVar2 = iVar5 + -1;
        puVar10 = (undefined2 *)((int)piVar2 + iVar5);
        *puVar10 = 0xfffe;
        *(undefined2 *)(iVar9 + 0xc) = puVar10;
      }
    }
  }
  return uVar6;
}



/* ==== FUN_1010_0380 @ 1010:0380 ==== 
 * signature: undefined __cdecl16near FUN_1010_0380(void)
 * body: 1010:0380-1010:0452
 */

uint __cdecl16near FUN_1010_0380(void)

{
  char *pcVar1;
  int *piVar2;
  undefined2 in_AX;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int in_CX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *unaff_SI;
  undefined2 *puVar9;
  char *unaff_DI;
  undefined2 unaff_CS;
  bool bVar10;
  undefined2 uVar11;
  
  uVar11 = in_AX;
  FUN_1010_0256();
  FUN_1010_0329(in_AX);
  pcVar3 = (char *)FUN_1010_02f2(uVar11);
  iVar8 = 0;
  if (pcVar3 != (char *)0x0) {
    iVar4 = 9;
    if (*pcVar3 == 'M') {
      iVar4 = 0xf;
    }
    pcVar3 = pcVar3 + iVar4;
    in_CX = 0x22;
    unaff_DI = pcVar3;
    do {
      if (in_CX == 0) break;
      in_CX = in_CX + -1;
      pcVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
    } while (*pcVar1 != '\r');
    unaff_DI[-1] = '\0';
  }
  uVar11 = 0;
  FATALAPPEXIT(unaff_CS,pcVar3,0x1020);
  uVar5 = FATALEXIT(0x1030,0xff,uVar11);
  if ((*(byte *)(iVar8 + 2) & 1) != 0) {
    FUN_1010_04b9(unaff_DI,in_CX);
    uVar5 = *unaff_SI;
    if ((uVar5 & 1) != 0) {
      in_CX = (in_CX - uVar5) + -1;
    }
    uVar7 = *(uint *)(iVar8 + 4);
    if (uVar7 != 0) {
      if (!CARRY2(in_CX + 2U,uVar7)) {
        uVar11 = FUN_1010_04da();
        uVar5 = *(uint *)&DAT_1020_00e4;
        if (uVar5 == 0x1000) goto LAB_1010_0414;
        uVar7 = 0x8000;
        while (uVar5 <= uVar7) {
          uVar7 = uVar7 >> 1;
          if (uVar7 == 0) goto LAB_1010_042d;
        }
        if (uVar7 < 8) goto LAB_1010_042d;
        uVar5 = uVar7 << 1;
        goto LAB_1010_0414;
      }
      uVar5 = 0;
      uVar6 = 0xfff0;
      if (in_CX + 2U + uVar7 == 0) {
        while( true ) {
          bVar10 = false;
          uVar5 = FUN_1010_0453();
          if (!bVar10) break;
          if (uVar6 == 0xfff0) {
            return uVar5;
          }
LAB_1010_042d:
          uVar5 = 0x10;
LAB_1010_0414:
          uVar6 = ~(uVar5 - 1);
        }
        iVar4 = uVar5 - *(int *)(iVar8 + 4);
        *(uint *)(iVar8 + 4) = uVar5;
        *(undefined2 *)(iVar8 + 10) = unaff_SI;
        piVar2 = (int *)*(int *)(iVar8 + 0xc);
        *piVar2 = iVar4 + -1;
        puVar9 = (undefined2 *)((int)piVar2 + iVar4);
        *puVar9 = 0xfffe;
        *(undefined2 *)(iVar8 + 0xc) = puVar9;
      }
    }
  }
  return uVar5;
}



/* ==== FUN_1010_0453 @ 1010:0453 ==== 
 * signature: undefined __cdecl16near FUN_1010_0453(void)
 * body: 1010:0453-1010:04b8
 */

void __cdecl16near FUN_1010_0453(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1010,0x2020,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1030,iVar3,iVar4), lVar2 == 0))
      goto LAB_1010_04ae;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1010_04ae:
  FUN_1010_0380();
  return;
}



/* ==== FUN_1010_04b9 @ 1010:04b9 ==== 
 * signature: undefined __cdecl16near FUN_1010_04b9(void)
 * body: 1010:04b9-1010:04d8
 */

void __cdecl16near FUN_1010_04b9(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}



/* ==== FUN_1010_04da @ 1010:04da ==== 
 * signature: undefined __cdecl16far FUN_1010_04da(void)
 * body: 1010:04da-1010:04e9
 */

undefined2 __cdecl16far FUN_1010_04da(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam101005e3;
}



/* ==== FUN_1010_04ea @ 1010:04ea ==== 
 * signature: undefined __cdecl16far FUN_1010_04ea(void)
 * body: 1010:04ea-1010:0544
 */

int __cdecl16far FUN_1010_04ea(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_BP;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  iVar3 = unaff_BP + 1;
  uVar6 = 0x1020;
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    uVar5 = 0xffff;
    LOCKSEGMENT(unaff_CS,0xffff);
    uVar4 = 0x20;
    iVar1 = LOCALALLOC(0x1030,param_1);
    unaff_CS = 0x1030;
    UNLOCKSEGMENT(0x1030,0xffff,uVar4,uVar5,iVar1,uVar6,iVar3);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (DAT_1020_00e8 == 0 && DAT_1020_00e6 == (code *)0x0) break;
    iVar2 = (*DAT_1020_00e6)(0x1030,param_1);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  return 0;
}



/* ==== FUN_1010_0546 @ 1010:0546 ==== 
 * signature: undefined __cdecl16far FUN_1010_0546(void)
 * body: 1010:0546-1010:055f
 */

void __cdecl16far FUN_1010_0546(int param_1)

{
  if (param_1 != 0) {
    LOCALFREE();
  }
  return;
}



/* ==== FUN_1010_0560 @ 1010:0560 ==== 
 * signature: undefined __cdecl16far FUN_1010_0560(void)
 * body: 1010:0560-1010:057a;1010:057c-1010:0590;1010:0592-1010:05a8;1010:05aa-1010:05cc
 */

undefined2 __cdecl16far FUN_1010_0560(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    uVar1 = FUN_1010_04ea(param_2);
  }
  else if (param_2 == 0) {
    FUN_1010_0546(param_1);
    uVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    uVar1 = LOCALREALLOC(0x1030,0x62,param_2);
    UNLOCKSEGMENT(0x1030,0xffff,param_1,uVar2);
  }
  return uVar1;
}



/* ==== FUN_1010_05ce @ 1010:05ce ==== 
 * signature: undefined __cdecl16far FUN_1010_05ce(void)
 * body: 1010:05ce-1010:05e1
 */

void __cdecl16far FUN_1010_05ce(void)

{
  LOCALSIZE();
  return;
}



/* ==== ___EXPORTEDSTUB @ 1010:05e2 ==== 
 * signature: undefined __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1010:05e2-1010:05f4
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== WEP @ 1018:0000 ==== 
 * signature: undefined __stdcall16far WEP(void)
 * body: 1018:0000-1018:003b
 */

/* WARNING: Removing unreachable block (ram,0x10180016) */
/* WARNING: Removing unreachable block (ram,0x1018001d) */

undefined2 __stdcall16far WEP(void)

{
                    /* Segment:    4
                       Offset:     00001400
                       Length:     0054
                       Min Alloc:  0054
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  return 1;
}



/* ==== FUN_1018_003c @ 1018:003c ==== 
 * signature: undefined __stdcall16far FUN_1018_003c(void)
 * body: 1018:003c-1018:0053
 */

undefined2 __stdcall16far FUN_1018_003c(void)

{
  return 1;
}



/* ==== KERNEL::FATALEXIT @ 1030:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1030:0000-1030:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1030:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1030:0004-1030:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 1030:0008 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1030:0008-1030:000b
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALALLOC @ 1030:000c ==== 
 * signature: undefined LOCALALLOC(void)
 * body: 1030:000c-1030:000f
 * thunk to: KERNEL::LOCALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALREALLOC @ 1030:0010 ==== 
 * signature: undefined LOCALREALLOC(void)
 * body: 1030:0010-1030:0013
 * thunk to: KERNEL::LOCALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALFREE @ 1030:0014 ==== 
 * signature: undefined LOCALFREE(void)
 * body: 1030:0014-1030:0017
 * thunk to: KERNEL::LOCALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALSIZE @ 1030:0018 ==== 
 * signature: undefined LOCALSIZE(void)
 * body: 1030:0018-1030:001b
 * thunk to: KERNEL::LOCALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1030:001c ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1030:001c-1030:001f
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1030:0020 ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1030:0020-1030:0023
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1030:0024 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1030:0024-1030:0027
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::UNLOCKSEGMENT @ 1030:0028 ==== 
 * signature: undefined UNLOCKSEGMENT(void)
 * body: 1030:0028-1030:002b
 * thunk to: KERNEL::UNLOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNLOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 1030:002c ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1030:002c-1030:002f
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1030:0030 ==== 
 * signature: undefined INITTASK(void)
 * body: 1030:0030-1030:0033
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1030:0034 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1030:0034-1030:0037
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 1030:0038 ==== 
 * signature: undefined __AHINCR(void)
 * body: 1030:0038-1030:003b
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1030:003c ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1030:003c-1030:003f
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1030:0040 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1030:0040-1030:0043
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1030:0044 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1030:0044-1030:0047
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_651 @ 1030:0048 ==== 
 * signature: undefined Ordinal_651(void)
 * body: 1030:0048-1030:004b
 * thunk to: KERNEL::Ordinal_651
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_651(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBOX @ 1030:004c ==== 
 * signature: undefined MESSAGEBOX(void)
 * body: 1030:004c-1030:004f
 * thunk to: USER::MESSAGEBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


