/* Ghidra 12.1.4 generated C-like pseudocode for dsetup16.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== recovered_runtime_gate_0012 @ 1000:0012 ==== 
 * signature: undefined recovered_runtime_gate_0012(void)
 * body: 1000:0012-1000:0029;1000:0030-1000:0033
 * note: Register-saving runtime gate; branch targets0030/0042/0054. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x1000001e) */
/* WARNING: Removing unreachable block (ram,0x100000a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  DAT_1020_0092 = 0x1020;
  uVar3 = unaff_CS;
  DAT_1020_0090 = unaff_DI;
  DAT_1020_0094 = in_CX;
  DAT_1020_0096 = in_BX;
  DAT_1020_0098 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(uVar3,0xffff);
  uVar4 = 0x92;
  uVar3 = GETVERSION(0x1030);
  DAT_1020_00be = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00c2 = (*pcVar1)();
  _DAT_1020_00c0 = CONCAT11((char)DAT_1020_00c2,(char)((uint)DAT_1020_00c2 >> 8));
  DAT_1020_00c5 = 0;
  FUN_1000_0772(uVar4);
  FUN_1000_087a();
  DAT_1020_009a = DAT_1020_009a + '\x01';
  FUN_1000_0746(DAT_1020_00de,DAT_1020_00e0,DAT_1020_00e2,DAT_1020_00e4,DAT_1020_00e6);
  return;
}



/* ==== recovered_runtime_gate_002b @ 1000:002b ==== 
 * signature: undefined __cdecl16far recovered_runtime_gate_002b(void)
 * body: 1000:002b-1000:002d
 * note: XOR AX,AX; RETF alternate entry embedded in runtime gate. Analyst recovery name; not an authored symbol.
 */

/* XOR AX,AX; RETF alternate entry embedded in runtime gate. Analyst recovery name; not an authored
   symbol. */

undefined2 __cdecl16far recovered_runtime_gate_002b(void)

{
                    /* XOR AX,AX; RETF alternate entry embedded in runtime gate */
  return 0;
}



/* ==== entry @ 1000:002e ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:002e-1000:002f
 * thunk to: entry
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  
  DAT_1020_0092 = 0x1020;
  uVar3 = unaff_CS;
  DAT_1020_0090 = unaff_DI;
  DAT_1020_0094 = in_CX;
  DAT_1020_0096 = in_BX;
  DAT_1020_0098 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(uVar3,0xffff);
  uVar4 = 0x92;
  uVar3 = GETVERSION(0x1030);
  DAT_1020_00be = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00c2 = (*pcVar1)();
  _DAT_1020_00c0 = CONCAT11((char)DAT_1020_00c2,(char)((uint)DAT_1020_00c2 >> 8));
  DAT_1020_00c5 = 0;
  FUN_1000_0772(uVar4);
  FUN_1000_087a();
  DAT_1020_009a = DAT_1020_009a + '\x01';
  FUN_1000_0746(DAT_1020_00de,DAT_1020_00e0,DAT_1020_00e2,DAT_1020_00e4,DAT_1020_00e6);
  return;
}



/* ==== recovered_runtime_gate_0034 @ 1000:0034 ==== 
 * signature: undefined __cdecl16far recovered_runtime_gate_0034(void)
 * body: 1000:0034-1000:0041
 * note: Native CALLF runtime helper and conditional return entry. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  DAT_1020_0092 = 0x1020;
  DAT_1020_0096 = param_1;
  DAT_1020_0090 = unaff_DI;
  DAT_1020_0094 = in_stack_00000002;
  DAT_1020_0098 = unaff_SI;
  if ((in_stack_00000002 != 0) && (iVar2 = LOCALINIT(0x1030,in_stack_00000002,0), iVar2 == 0)) {
    return 0;
  }
  LOCKSEGMENT(0x1030,0xffff);
  uVar4 = 0x92;
  uVar3 = GETVERSION(0x1030);
  DAT_1020_00be = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00c2 = (*pcVar1)();
  _DAT_1020_00c0 = CONCAT11((char)DAT_1020_00c2,(char)((uint)DAT_1020_00c2 >> 8));
  DAT_1020_00c5 = 0;
  FUN_1000_0772(uVar4);
  FUN_1000_087a();
  DAT_1020_009a = DAT_1020_009a + '\x01';
  iVar2 = FUN_1000_0746(DAT_1020_00de,DAT_1020_00e0,DAT_1020_00e2,DAT_1020_00e4,DAT_1020_00e6);
  return iVar2;
}



/* ==== FUN_1000_0042 @ 1000:0042 ==== 
 * signature: undefined FUN_1000_0042(void)
 * body: 1000:0042-1000:0048
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000_0042(undefined2 param_1,int param_2,undefined2 param_3)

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
  DAT_1020_0092 = 0x1020;
  DAT_1020_0094 = param_2;
  DAT_1020_0096 = param_3;
  uVar3 = unaff_CS;
  DAT_1020_0090 = unaff_DI;
  DAT_1020_0098 = unaff_SI;
  if (param_2 != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,param_2,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(uVar3,0xffff);
  uVar4 = 0x92;
  uVar3 = GETVERSION(0x1030);
  DAT_1020_00be = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00c2 = (*pcVar1)();
  _DAT_1020_00c0 = CONCAT11((char)DAT_1020_00c2,(char)((uint)DAT_1020_00c2 >> 8));
  DAT_1020_00c5 = 0;
  FUN_1000_0772(uVar4);
  FUN_1000_087a();
  DAT_1020_009a = DAT_1020_009a + '\x01';
  FUN_1000_0746(DAT_1020_00de,DAT_1020_00e0,DAT_1020_00e2,DAT_1020_00e4,DAT_1020_00e6);
  return;
}



/* ==== entry @ 1000:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0054-1000:00f5
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  
  DAT_1020_0092 = 0x1020;
  uVar3 = unaff_CS;
  DAT_1020_0090 = unaff_DI;
  DAT_1020_0094 = in_CX;
  DAT_1020_0096 = in_BX;
  DAT_1020_0098 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1030;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(uVar3,0xffff);
  uVar4 = 0x92;
  uVar3 = GETVERSION(0x1030);
  DAT_1020_00be = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1020_00c2 = (*pcVar1)();
  _DAT_1020_00c0 = CONCAT11((char)DAT_1020_00c2,(char)((uint)DAT_1020_00c2 >> 8));
  DAT_1020_00c5 = 0;
  FUN_1000_0772(uVar4);
  FUN_1000_087a();
  DAT_1020_009a = DAT_1020_009a + '\x01';
  FUN_1000_0746(DAT_1020_00de,DAT_1020_00e0,DAT_1020_00e2,DAT_1020_00e4,DAT_1020_00e6);
  return;
}



/* ==== FUN_1000_00f6 @ 1000:00f6 ==== 
 * signature: undefined __stdcall16far FUN_1000_00f6(void)
 * body: 1000:00f6-1000:010d
 */

undefined2 __stdcall16far FUN_1000_00f6(void)

{
  return 1;
}



/* ==== FUN_1000_010e @ 1000:010e ==== 
 * signature: undefined __cdecl16far FUN_1000_010e(void)
 * body: 1000:010e-1000:0193
 */

undefined2 __cdecl16far FUN_1000_010e(int param_1)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  
  if ((param_1 < 0) || (DAT_1020_00c8 <= param_1)) {
    DAT_1020_00ba = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 1;
    lVar2 = FUN_1000_0912();
    if (lVar2 == -1) {
      uVar1 = 0xffff;
    }
    else {
      lVar3 = FUN_1000_0912(0x1000,param_1,0,0,2,uVar1);
      uVar1 = (undefined2)lVar3;
      if (lVar3 != lVar2) {
        FUN_1000_0912(0x1000,param_1,lVar2,0);
      }
    }
  }
  return uVar1;
}



/* ==== FUN_1000_0194 @ 1000:0194 ==== 
 * signature: undefined __cdecl16far FUN_1000_0194(void)
 * body: 1000:0194-1000:01b4;1000:01b6-1000:0226;1000:0228-1000:025f
 */

undefined2 __cdecl16far FUN_1000_0194(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_a;
  
  uVar4 = 0xffff;
  if ((*(byte *)(param_1 + 10) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 10) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 10) & 0x83) == 0) goto LAB_1000_0251;
  uVar4 = FUN_1000_0cb6(param_1,0x1020);
  iVar3 = *(int *)(param_1 + 0xf4);
  FUN_1000_0ae2(param_1,0x1020);
  uVar1 = (uint)*(byte *)(param_1 + 0xb);
  iVar2 = FUN_1000_02ba();
  if (-1 < iVar2) {
    if (iVar3 == 0) goto LAB_1000_0251;
    FUN_1000_0e54((undefined1 *)&DAT_1020_abf6,0x1020,0xa4,0x1020,uVar1);
    local_a = 0xabf8;
    if (DAT_1020_abf6 == '\\') {
      local_a = 0xabf7;
    }
    else {
      FUN_1000_0e00((undefined1 *)&DAT_1020_abf6,0x1020,0xa6,0x1020);
    }
    FUN_1000_0ee6(0x1000,iVar3,local_a,0x1020,10);
    iVar3 = FUN_1000_0f02(0x1000,(undefined1 *)&DAT_1020_abf6,0x1020);
    if (iVar3 == 0) goto LAB_1000_0251;
  }
  uVar4 = 0xffff;
LAB_1000_0251:
  *(undefined1 *)(param_1 + 10) = 0;
  return uVar4;
}



/* ==== FUN_1000_0260 @ 1000:0260 ==== 
 * signature: undefined __cdecl16far FUN_1000_0260(void)
 * body: 1000:0260-1000:0278;1000:027a-1000:0298
 */

undefined2 __cdecl16far
FUN_1000_0260(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  
  iVar1 = FUN_1000_0dac();
  if (in_DX == 0 && iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1000_0b1a(param_1,param_2,param_3,param_4,param_5,iVar1,in_DX);
  }
  return uVar2;
}



/* ==== FUN_1000_029a @ 1000:029a ==== 
 * signature: undefined __cdecl16far FUN_1000_029a(void)
 * body: 1000:029a-1000:02b8
 */

void __cdecl16far
FUN_1000_029a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int unaff_BP;
  
  FUN_1000_0260(param_1,param_2,param_3,param_4,0,0x1020,unaff_BP + 1);
  return;
}



/* ==== FUN_1000_02ba @ 1000:02ba ==== 
 * signature: undefined FUN_1000_02ba(void)
 * body: 1000:02ba-1000:02f0
 */

/* WARNING: Removing unreachable block (ram,0x100002de) */

void FUN_1000_02ba(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1020_00c8) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0xca) = 0;
    }
  }
  FUN_1000_09da();
  return;
}



/* ==== FUN_1000_02f2 @ 1000:02f2 ==== 
 * signature: undefined __cdecl16far FUN_1000_02f2(void)
 * body: 1000:02f2-1000:0309
 */

/* WARNING: Removing unreachable block (ram,0x100005a1) */
/* WARNING: Removing unreachable block (ram,0x100004a2) */
/* WARNING: Removing unreachable block (ram,0x10000473) */
/* WARNING: Removing unreachable block (ram,0x10000433) */
/* WARNING: Removing unreachable block (ram,0x10000522) */
/* WARNING: Removing unreachable block (ram,0x100004da) */
/* WARNING: Removing unreachable block (ram,0x10000404) */
/* WARNING: Removing unreachable block (ram,0x1000034d) */
/* WARNING: Removing unreachable block (ram,0x1000039f) */
/* WARNING: Removing unreachable block (ram,0x100003eb) */
/* WARNING: Removing unreachable block (ram,0x10000502) */
/* WARNING: Removing unreachable block (ram,0x1000054f) */
/* WARNING: Removing unreachable block (ram,0x1000044f) */
/* WARNING: Removing unreachable block (ram,0x10000489) */
/* WARNING: Removing unreachable block (ram,0x10000571) */
/* WARNING: Removing unreachable block (ram,0x10000381) */
/* WARNING: Removing unreachable block (ram,0x100003d4) */

uint __cdecl16far
FUN_1000_02f2(undefined2 param_1,undefined2 param_2,uint param_3,byte param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  int unaff_BP;
  uint unaff_SS;
  bool bVar7;
  uint in_stack_0000fff2;
  uint in_stack_0000fff4;
  uint uVar8;
  undefined2 uVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  
  bVar10 = param_4;
  _param_4 = param_5;
  uVar12 = (uint)bVar10;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1020_010b & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  uVar9 = 0x1020;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)(uVar3,uVar12,0x1020,unaff_BP + 1);
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_0367;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x4b8;
    FUN_1000_05c9();
    _param_4 = param_5;
    if ((cVar11 != '\0') || (uVar6 = param_5, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_04cb:
    cVar11 = (char)in_stack_0000fff4;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff4 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_04e6:
      uVar3 = FUN_1000_09f9();
      return uVar3;
    }
    uVar3 = in_stack_0000fff4;
    if ((cVar11 != '\0') || ((param_3 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)(uVar9);
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      in_stack_0000fff4 = uVar8;
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_04e6;
      if (((uVar3 & 0x100) == 0) && ((_param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff4 = in_stack_0000fff2;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_04e6;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_0367;
    }
    uVar3 = CONCAT11(1,(char)uVar3);
    pcVar1 = (code *)swi(0x21);
    uVar8 = in_stack_0000fff4;
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((uVar3 & 0x40) == 0) {
      if ((param_3 & 0x200) == 0) {
        if (((uVar3 & 0x80) != 0) && ((param_3 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          uVar12 = in_stack_0000fff4;
          iVar2 = (*pcVar1)();
          in_stack_0000fff4 = unaff_SS;
          uVar3 = in_stack_0000fff4;
          if ((iVar2 != 0) && ((char)(uVar12 >> 8) == '\x1a')) {
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
          }
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
        }
      }
      else {
        if ((param_3 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          in_stack_0000fff4 = uVar12;
          (*pcVar1)();
          goto LAB_1000_04cb;
        }
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  bVar10 = (byte)uVar3;
  if ((uVar3 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_3 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1020_00c8) {
    *(byte *)(uVar4 + 0xca) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_0367:
  uVar3 = FUN_1000_09f9();
  return uVar3;
}



/* ==== FUN_1000_030a @ 1000:030a ==== 
 * signature: undefined __cdecl16far FUN_1000_030a(void)
 * body: 1000:030a-1000:05c8
 */

/* WARNING: Removing unreachable block (ram,0x100005a1) */
/* WARNING: Removing unreachable block (ram,0x100004a2) */
/* WARNING: Removing unreachable block (ram,0x10000473) */
/* WARNING: Removing unreachable block (ram,0x10000433) */
/* WARNING: Removing unreachable block (ram,0x10000522) */
/* WARNING: Removing unreachable block (ram,0x100004da) */
/* WARNING: Removing unreachable block (ram,0x10000404) */
/* WARNING: Removing unreachable block (ram,0x1000034d) */
/* WARNING: Removing unreachable block (ram,0x1000039f) */
/* WARNING: Removing unreachable block (ram,0x100003eb) */
/* WARNING: Removing unreachable block (ram,0x10000502) */
/* WARNING: Removing unreachable block (ram,0x1000054f) */
/* WARNING: Removing unreachable block (ram,0x1000044f) */
/* WARNING: Removing unreachable block (ram,0x10000489) */
/* WARNING: Removing unreachable block (ram,0x10000571) */
/* WARNING: Removing unreachable block (ram,0x10000381) */
/* WARNING: Removing unreachable block (ram,0x100003d4) */

uint __cdecl16far FUN_1000_030a(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  int unaff_BP;
  uint unaff_SS;
  bool bVar7;
  uint in_stack_0000fff2;
  uint in_stack_0000fff4;
  uint uVar8;
  undefined2 uVar9;
  byte bVar10;
  char cVar11;
  uint in_stack_0000fffa;
  uint uVar12;
  
  uVar12 = in_stack_0000fffa & 0xff00;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1020_010b & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  uVar9 = 0x1020;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)(uVar3,uVar12,0x1020,unaff_BP + 1);
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_0367;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x4b8;
    FUN_1000_05c9();
    if ((cVar11 != '\0') || (uVar6 = param_4, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_04cb:
    cVar11 = (char)in_stack_0000fff4;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff4 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_04e6:
      uVar3 = FUN_1000_09f9();
      return uVar3;
    }
    uVar3 = in_stack_0000fff4;
    if ((cVar11 != '\0') || ((param_3 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)(uVar9);
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      in_stack_0000fff4 = uVar8;
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_04e6;
      if (((uVar3 & 0x100) == 0) && ((param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff4 = in_stack_0000fff2;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_04e6;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_0367;
    }
    uVar3 = CONCAT11(1,(char)uVar3);
    pcVar1 = (code *)swi(0x21);
    uVar8 = in_stack_0000fff4;
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((uVar3 & 0x40) == 0) {
      if ((param_3 & 0x200) == 0) {
        if (((uVar3 & 0x80) != 0) && ((param_3 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          uVar12 = in_stack_0000fff4;
          iVar2 = (*pcVar1)();
          in_stack_0000fff4 = unaff_SS;
          uVar3 = in_stack_0000fff4;
          if ((iVar2 != 0) && ((char)(uVar12 >> 8) == '\x1a')) {
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
          }
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
        }
      }
      else {
        if ((param_3 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          in_stack_0000fff4 = uVar12;
          (*pcVar1)();
          goto LAB_1000_04cb;
        }
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  bVar10 = (byte)uVar3;
  if ((uVar3 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_3 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1020_00c8) {
    *(byte *)(uVar4 + 0xca) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_0367:
  uVar3 = FUN_1000_09f9();
  return uVar3;
}



/* ==== FUN_1000_05c9 @ 1000:05c9 ==== 
 * signature: undefined __cdecl16near FUN_1000_05c9(void)
 * body: 1000:05c9-1000:05d9
 */

void __cdecl16near FUN_1000_05c9(void)

{
  return;
}



/* ==== thunk_FUN_1000_0e90 @ 1000:05da ==== 
 * signature: undefined __cdecl16far thunk_FUN_1000_0e90(void)
 * body: 1000:05da-1000:05dc
 * thunk to: FUN_1000_0e90
 */

int __cdecl16far thunk_FUN_1000_0e90(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  iVar4 = 0;
  do {
    do {
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar3 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0eb1;
  while( true ) {
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar3 = *pbVar1;
LAB_1000_0eb1:
    if ((0x39 < bVar3) || (bVar3 < 0x30)) break;
    iVar4 = iVar4 * 10 + (uint)(byte)(bVar3 - 0x30);
  }
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}



/* ==== FUN_1000_05de @ 1000:05de ==== 
 * signature: undefined __cdecl16far FUN_1000_05de(void)
 * body: 1000:05de-1000:0665
 */

char * __cdecl16far FUN_1000_05de(char *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined2 uVar11;
  
  if (param_2 < 1) {
LAB_1000_0648:
    pcVar9 = (char *)0x0;
  }
  else {
    uVar7 = param_2 - 1;
    uVar11 = (undefined2)((ulong)param_1 >> 0x10);
    pcVar9 = (char *)param_1;
    pcVar10 = pcVar9;
    while (uVar7 != 0) {
      uVar5 = param_3[2];
      if (uVar5 == 0) {
        iVar4 = FUN_1000_0a38(param_3,0x1020);
        if (iVar4 == -1) {
          if ((pcVar10 == pcVar9) || ((*(byte *)(param_3 + 5) & 0x20) != 0)) goto LAB_1000_0648;
          break;
        }
        pcVar3 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar3 = (char)iVar4;
        if ((char)iVar4 == '\n') break;
        uVar7 = uVar7 - 1;
      }
      else {
        if (uVar7 < uVar5) {
          uVar5 = uVar7;
        }
        pcVar3 = *(char **)param_3;
        pcVar8 = (char *)pcVar3;
        uVar6 = uVar5;
        do {
          pcVar1 = pcVar8;
          pcVar8 = pcVar8 + 1;
          cVar2 = *pcVar1;
          pcVar1 = pcVar10;
          pcVar10 = pcVar10 + 1;
          *pcVar1 = cVar2;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0 && cVar2 != '\n');
        *param_3 = (int)pcVar8;
        if (cVar2 == '\n') {
          param_3[2] = param_3[2] - (uVar5 - uVar6);
          break;
        }
        param_3[2] = param_3[2] - uVar5;
        uVar7 = uVar7 - uVar5;
      }
    }
    *pcVar10 = '\0';
  }
  return pcVar9;
}



/* ==== FUN_1000_0666 @ 1000:0666 ==== 
 * signature: undefined __cdecl16far FUN_1000_0666(void)
 * body: 1000:0666-1000:070c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * __cdecl16far FUN_1000_0666(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  byte local_22 [32];
  
  pbVar5 = local_22;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 2;
    pbVar2[0] = 0;
    pbVar2[1] = 0;
  }
  pbVar5 = (byte *)param_2;
  while( true ) {
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar2;
    if (bVar1 == 0) break;
    local_22[bVar1 >> 3] = local_22[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  iVar4 = (int)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  if (iVar4 == 0 && (byte *)param_1 == (byte *)0x0) {
    iVar4 = (int)((ulong)_DAT_1020_00a8 >> 0x10);
    pbVar5 = (byte *)_DAT_1020_00a8;
  }
  do {
    DAT_1020_00a8 = pbVar5;
    bVar1 = *DAT_1020_00a8;
    if (bVar1 == 0) {
      _DAT_1020_00a8 = (byte *)CONCAT22(iVar4,DAT_1020_00a8);
      return (byte *)0x0;
    }
    pbVar5 = DAT_1020_00a8 + 1;
  } while (('\x01' << (bVar1 & 7) & local_22[bVar1 >> 3]) != 0);
  do {
    pbVar3 = pbVar5;
    bVar1 = *pbVar3;
    DAT_1020_00aa = iVar4;
    if (bVar1 == 0) goto LAB_1000_06fe;
    pbVar5 = pbVar3 + 1;
  } while (('\x01' << (bVar1 & 7) & local_22[bVar1 >> 3]) == 0);
  *pbVar3 = 0;
  pbVar3 = pbVar3 + 1;
LAB_1000_06fe:
  pbVar5 = DAT_1020_00a8;
  LOCK();
  _DAT_1020_00a8 = (byte *)CONCAT22(DAT_1020_00aa,pbVar3);
  UNLOCK();
  return pbVar5;
}



/* ==== FUN_1000_070e @ 1000:070e ==== 
 * signature: undefined FUN_1000_070e(void)
 * body: 1000:070e-1000:0745
 */

/* WARNING: Removing unreachable block (ram,0x10000728) */

void FUN_1000_070e(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1020,unaff_BP + 1);
  FUN_1000_09da();
  return;
}



/* ==== FUN_1000_0746 @ 1000:0746 ==== 
 * signature: undefined __cdecl16far FUN_1000_0746(void)
 * body: 1000:0746-1000:0771
 */

void __cdecl16far FUN_1000_0746(void)

{
  FUN_1008_007c(DAT_1020_0096,DAT_1020_0098,DAT_1020_0094,DAT_1020_0092,DAT_1020_0090);
  return;
}



/* ==== FUN_1000_0772 @ 1000:0772 ==== 
 * signature: undefined __cdecl16far FUN_1000_0772(void)
 * body: 1000:0772-1000:07b9
 */

void __cdecl16far FUN_1000_0772(void)

{
  int unaff_BP;
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  
  iVar1 = unaff_BP + 1;
  uVar3 = 0x1020;
  if (DAT_1020_012e != 0) {
    bVar2 = false;
    (*DAT_1020_012c)();
    if (bVar2) {
      FUN_1000_1294();
      return;
    }
  }
  FUN_1000_0842(uVar3,iVar1);
  FUN_1000_0842();
  FUN_1000_0842();
  return;
}



/* ==== FUN_1000_07ba @ 1000:07ba ==== 
 * signature: undefined __cdecl16far FUN_1000_07ba(void)
 * body: 1000:07ba-1000:07ca
 */

undefined2 __cdecl16far FUN_1000_07ba(void)

{
  DAT_1020_00ef = 1;
  FUN_1000_0842();
  FUN_1000_0842();
  FUN_1000_0842();
  FUN_1000_0842();
  FUN_1000_16ca();
  FUN_1000_12d8();
  return 0x100;
}



/* ==== recovered_runtime_entry_07cb @ 1000:07cb ==== 
 * signature: undefined __cdecl16far recovered_runtime_entry_07cb(void)
 * body: 1000:07cb-1000:0818
 * note: MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized body07da. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x100007e3) */
/* MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized body07da. Analyst
   recovery name; not an authored symbol. */

undefined2 __cdecl16far recovered_runtime_entry_07cb(void)

{
                    /* MOV AX,DS; NOP; INC BP; PUSH BP; MOV BP,SP precedes previously recognized
                       body07da */
  DAT_1020_00ef = 1;
  FUN_1000_0842();
  FUN_1000_0842();
  FUN_1000_16ca();
  FUN_1000_12d8();
  return 0x101;
}



/* ==== recovered_runtime_cleanup_0819 @ 1000:0819 ==== 
 * signature: undefined __cdecl16near recovered_runtime_cleanup_0819(void)
 * body: 1000:0819-1000:0841
 * note: DOS interrupt-vector restoration cleanup ends RET0841. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Removing unreachable block (ram,0x10000837) */
/* DOS interrupt-vector restoration cleanup ends RET0841. Analyst recovery name; not an authored
   symbol. */

void __cdecl16near recovered_runtime_cleanup_0819(void)

{
  code *pcVar1;
  
                    /* DOS interrupt-vector restoration cleanup ends RET0841 */
  if (DAT_1020_012e != 0) {
    (*DAT_1020_012c)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_0842 @ 1000:0842 ==== 
 * signature: undefined __cdecl16near FUN_1000_0842(void)
 * body: 1000:0842-1000:0854
 */

void __cdecl16near FUN_1000_0842(void)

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



/* ==== FUN_1000_0856 @ 1000:0856 ==== 
 * signature: undefined __cdecl16far FUN_1000_0856(void)
 * body: 1000:0856-1000:0878
 */

void __cdecl16far FUN_1000_0856(void)

{
  FUN_1000_0f5f(0xfc);
  FUN_1000_0f5f(0xff);
  return;
}



/* ==== FUN_1000_087a @ 1000:087a ==== 
 * signature: undefined __cdecl16far FUN_1000_087a(void)
 * body: 1000:087a-1000:0910
 */

void __cdecl16far FUN_1000_087a(void)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined2 *puVar12;
  
  uVar10 = GETDOSENVIRONMENT();
  iVar4 = (int)((ulong)uVar10 >> 0x10);
  if ((int)uVar10 != 0) {
    iVar4 = 0;
  }
  iVar7 = 0;
  pcVar8 = (char *)0x0;
  iVar3 = -1;
  if (iVar4 != 0) {
    cVar1 = *(char *)0x0;
    while (cVar1 != '\0') {
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar11 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar11 != '\0');
      iVar7 = iVar7 + 1;
      pcVar11 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar11;
    }
  }
  pcVar11 = (char *)FUN_1000_129a();
  uVar5 = (undefined2)((ulong)pcVar11 >> 0x10);
  pcVar9 = (char *)pcVar11;
  puVar12 = (undefined2 *)FUN_1000_129a();
  uVar6 = (undefined2)((ulong)puVar12 >> 0x10);
  DAT_1020_00e4 = (undefined2 *)puVar12;
  pcVar8 = (char *)0x0;
  for (; DAT_1020_00e6 = (undefined2)((ulong)puVar12 >> 0x10), puVar2 = (undefined2 *)puVar12,
      iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar2 = pcVar9;
    puVar2[1] = uVar5;
    do {
      pcVar11 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar11 = cVar1;
      puVar12 = (undefined2 *)CONCAT22(DAT_1020_00e6,puVar2 + 2);
    } while (cVar1 != '\0');
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  return;
}



/* ==== FUN_1000_0912 @ 1000:0912 ==== 
 * signature: undefined FUN_1000_0912(void)
 * body: 1000:0912-1000:09d9
 */

/* WARNING: Removing unreachable block (ram,0x10000985) */
/* WARNING: Removing unreachable block (ram,0x10000951) */
/* WARNING: Removing unreachable block (ram,0x100009c7) */
/* WARNING: Removing unreachable block (ram,0x100009a8) */

void FUN_1000_0912(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_1020_00c8 <= param_2) goto LAB_1000_09d7;
  if ((DAT_1020_0110 != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1000_09d7;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1000_09d7;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1000_09d7;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1000_09d7;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0xca) = *(byte *)(param_2 + 0xca) & 0xfd;
  }
LAB_1000_09d7:
  FUN_1000_09f9();
  return;
}



/* ==== FUN_1000_09da @ 1000:09da ==== 
 * signature: undefined __cdecl16far FUN_1000_09da(void)
 * body: 1000:09da-1000:09e6
 */

undefined2 __cdecl16far FUN_1000_09da(void)

{
  bool in_CF;
  
  if (!in_CF) {
    return 0;
  }
  FUN_1000_0a11();
  return 0xffff;
}



/* ==== FUN_1000_09e7 @ 1000:09e7 ==== 
 * signature: undefined __cdecl16far FUN_1000_09e7(void)
 * body: 1000:09e7-1000:09f8
 */

undefined1 __cdecl16far FUN_1000_09e7(void)

{
  undefined1 in_AL;
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_0a11();
    return in_AL;
  }
  return 0;
}



/* ==== FUN_1000_09f9 @ 1000:09f9 ==== 
 * signature: undefined __cdecl16far FUN_1000_09f9(void)
 * body: 1000:09f9-1000:0a0a
 */

void __cdecl16far FUN_1000_09f9(void)

{
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_0a11();
  }
  return;
}



/* ==== recovered_wrapper_0a0b @ 1000:0a0b ==== 
 * signature: undefined __cdecl16far recovered_wrapper_0a0b(void)
 * body: 1000:0a0b-1000:0a10
 * note: XOR AH,AH; CALL0a11; RETF wrapper. Analyst recovery name; not an authored symbol.
 */

/* XOR AH,AH; CALL0a11; RETF wrapper. Analyst recovery name; not an authored symbol. */

void __cdecl16far recovered_wrapper_0a0b(void)

{
                    /* XOR AH,AH; CALL0a11; RETF wrapper */
  FUN_1000_0a11();
  return;
}



/* ==== FUN_1000_0a11 @ 1000:0a11 ==== 
 * signature: undefined __cdecl16near FUN_1000_0a11(void)
 * body: 1000:0a11-1000:0a36
 */

void __cdecl16near FUN_1000_0a11(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1020_00c6._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_0a2e;
  if ((byte)DAT_1020_00c6 < 0x22) {
    if ((byte)DAT_1020_00c6 < 0x20) {
      if (0x13 < (byte)DAT_1020_00c6) goto LAB_1000_0a28;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_0a28:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0xf6);
LAB_1000_0a2e:
  DAT_1020_00ba = (int)cVar1;
  return;
}



/* ==== FUN_1000_0a38 @ 1000:0a38 ==== 
 * signature: undefined __cdecl16far FUN_1000_0a38(void)
 * body: 1000:0a38-1000:0ae1
 */

uint __cdecl16far FUN_1000_0a38(undefined4 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = *(byte *)((int)param_1 + 10);
  if (((bVar2 & 0x83) != 0) && ((bVar2 & 0x40) == 0)) {
    if ((bVar2 & 2) == 0) {
      *(byte *)((int)param_1 + 10) = bVar2 | 1;
      if (((bVar2 & 0xc) == 0) && ((*(byte *)(param_1 + 0x3c) & 1) == 0)) {
        FUN_1000_12da(param_1,0x1020);
      }
      *(undefined2 *)param_1 = *(undefined2 *)((int)param_1 + 6);
      uVar4 = (uint)*(byte *)((int)param_1 + 0xb);
      iVar3 = FUN_1000_0fd4();
      if (iVar3 == 0) {
        *(byte *)((int)param_1 + 10) = *(byte *)((int)param_1 + 10) | 0x10;
      }
      else {
        if (iVar3 != -1) {
          if (((*(byte *)(uVar4 + 0xca) & 0x82) == 0x82) &&
             ((*(byte *)((int)param_1 + 10) & 0x82) == 0)) {
            pbVar1 = (byte *)(param_1 + 0x3c);
            *pbVar1 = *pbVar1 | 0x20;
          }
          *(int *)(param_1 + 1) = iVar3 + -1;
          bVar2 = *(byte *)*param_1;
          *(byte **)param_1 = (byte *)(byte *)*param_1 + 1;
          return (uint)bVar2;
        }
        *(byte *)((int)param_1 + 10) = *(byte *)((int)param_1 + 10) | 0x20;
      }
      *(undefined2 *)(param_1 + 1) = 0;
    }
    else {
      *(byte *)((int)param_1 + 10) = *(byte *)((int)param_1 + 10) | 0x20;
    }
  }
  return 0xffff;
}



/* ==== FUN_1000_0ae2 @ 1000:0ae2 ==== 
 * signature: undefined __cdecl16near FUN_1000_0ae2(void)
 * body: 1000:0ae2-1000:0b18
 */

void __cdecl16near FUN_1000_0ae2(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 5) & 0x83) != 0) && ((*(byte *)(param_1 + 5) & 8) != 0)) {
    FUN_1000_155c(param_1[3],param_1[4]);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* ==== FUN_1000_0b1a @ 1000:0b1a ==== 
 * signature: undefined __cdecl16far FUN_1000_0b1a(void)
 * body: 1000:0b1a-1000:0b4a;1000:0b4c-1000:0b90;1000:0b92-1000:0b9a;1000:0b9c-1000:0ba0;1000:0ba2-1000:0c58
 */

undefined2 * __cdecl16far
FUN_1000_0b1a(undefined2 param_1,undefined2 param_2,byte *param_3,undefined2 param_4,
             undefined2 *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_e;
  byte local_8;
  undefined1 local_6;
  
  local_8 = DAT_1020_010e;
  bVar3 = false;
  bVar1 = *param_3;
  if (bVar1 == 0x77) {
    uVar5 = 0x301;
  }
  else {
    if (0x77 < bVar1) {
      return (undefined2 *)0x0;
    }
    if (bVar1 != 0x61) {
      if (bVar1 != 0x72) {
        return (undefined2 *)0x0;
      }
      uVar5 = 0;
      local_6 = 1;
      goto LAB_1000_0b52;
    }
    uVar5 = 0x109;
  }
  local_6 = 2;
LAB_1000_0b52:
  bVar2 = true;
LAB_1000_0b57:
  param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
  if ((*param_3 == 0) || (!bVar2)) {
    iVar4 = FUN_1000_02f2(param_1,param_2,uVar5,param_4,0x1a4);
    if (iVar4 < 0) {
      return (undefined2 *)0x0;
    }
    DAT_1020_010c = DAT_1020_010c + 1;
    *(undefined1 *)(param_5 + 5) = local_6;
    param_5[1] = 0;
    *param_5 = 0;
    param_5[4] = 0;
    param_5[3] = 0;
    local_e = (undefined1)iVar4;
    *(undefined1 *)((int)param_5 + 0xb) = local_e;
    *(byte *)(param_5 + 0x78) = local_8;
    param_5[2] = 0;
    param_5[0x7a] = 0;
    return param_5;
  }
  bVar1 = *param_3;
  if (bVar1 == 0x74) {
    if ((uVar5 & 0xc000) == 0) {
      uVar5 = uVar5 | 0x4000;
      goto LAB_1000_0b57;
    }
  }
  else {
    if (0x74 < bVar1) goto LAB_1000_0b8a;
    if (bVar1 == 0x2b) {
      if ((uVar5 & 2) != 0) goto LAB_1000_0b8a;
      uVar5 = uVar5 & 0xfffe | 2;
      local_6 = 0x80;
      goto LAB_1000_0b57;
    }
    if (bVar1 == 0x62) {
      if ((uVar5 & 0xc000) == 0) {
        uVar5 = uVar5 | 0x8000;
        goto LAB_1000_0b57;
      }
    }
    else {
      if (bVar1 != 99) {
        if ((bVar1 != 0x6e) || (bVar3)) goto LAB_1000_0b8a;
        bVar3 = true;
        local_8 = local_8 & 0xbf;
        goto LAB_1000_0b57;
      }
      if (!bVar3) {
        bVar3 = true;
        local_8 = local_8 | 0x40;
        goto LAB_1000_0b57;
      }
    }
  }
LAB_1000_0b8a:
  bVar2 = false;
  goto LAB_1000_0b57;
}



/* ==== FUN_1000_0c5a @ 1000:0c5a ==== 
 * signature: undefined __cdecl16far FUN_1000_0c5a(void)
 * body: 1000:0c5a-1000:0c6e;1000:0c70-1000:0c84;1000:0c86-1000:0cb5
 */

int __cdecl16far FUN_1000_0c5a(undefined4 param_1)

{
  int iVar1;
  
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    iVar1 = FUN_1000_0d44(0);
  }
  else {
    iVar1 = FUN_1000_0cb6((int)param_1,param_1._2_2_);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int)param_1 + 0xf0) & 0x40) != 0) {
        iVar1 = FUN_1000_0f76(*(undefined1 *)((int)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



/* ==== FUN_1000_0cb6 @ 1000:0cb6 ==== 
 * signature: undefined __cdecl16near FUN_1000_0cb6(void)
 * body: 1000:0cb6-1000:0d30
 */

undefined2 __cdecl16near FUN_1000_0cb6(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  if (((*(byte *)(param_1 + 5) & 3) == 2) &&
     (((*(byte *)(param_1 + 5) & 8) != 0 || ((*(byte *)(param_1 + 0x78) & 1) != 0)))) {
    iVar1 = *param_1;
    iVar2 = param_1[3];
    if (0 < iVar1 - iVar2) {
      iVar3 = FUN_1000_1120();
      if (iVar3 == iVar1 - iVar2) {
        if ((*(byte *)(param_1 + 5) & 0x80) != 0) {
          *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfd;
        }
      }
      else {
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 0x20;
        uVar4 = 0xffff;
      }
    }
  }
  iVar1 = param_1[4];
  *param_1 = param_1[3];
  param_1[1] = iVar1;
  param_1[2] = 0;
  return uVar4;
}



/* ==== FUN_1000_0d32 @ 1000:0d32 ==== 
 * signature: undefined __cdecl16far FUN_1000_0d32(void)
 * body: 1000:0d32-1000:0d42
 */

void __cdecl16far FUN_1000_0d32(void)

{
  int unaff_BP;
  
  FUN_1000_0d44(1,0x1020,unaff_BP + 1);
  return;
}



/* ==== FUN_1000_0d44 @ 1000:0d44 ==== 
 * signature: undefined __stdcall16near FUN_1000_0d44(void)
 * body: 1000:0d44-1000:0d96;1000:0d98-1000:0daa
 */

int FUN_1000_0d44(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (uVar2 = 0x138; uVar2 <= DAT_1020_00f4; uVar2 = uVar2 + 0xc) {
    if ((param_1 == 1) && ((*(byte *)(uVar2 + 10) & 0x83) != 0)) {
      iVar1 = FUN_1000_0c5a(uVar2,0x1020);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(uVar2 + 10) & 2) != 0 && (iVar1 = FUN_1000_0c5a(uVar2,0x1020), iVar1 == -1)
             ))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}



/* ==== FUN_1000_0dac @ 1000:0dac ==== 
 * signature: undefined __cdecl16far FUN_1000_0dac(void)
 * body: 1000:0dac-1000:0dfe
 */

undefined2 * __cdecl16far FUN_1000_0dac(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)&DAT_1020_0138;
  while( true ) {
    if (DAT_1020_00f4 < puVar1) {
      return (undefined2 *)0x0;
    }
    if ((*(byte *)(puVar1 + 5) & 0x83) == 0) break;
    puVar1 = puVar1 + 6;
  }
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[2] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  *(undefined1 *)((int)puVar1 + 0xb) = 0xff;
  return puVar1;
}



/* ==== FUN_1000_0e00 @ 1000:0e00 ==== 
 * signature: undefined __cdecl16far FUN_1000_0e00(void)
 * body: 1000:0e00-1000:0e53
 */

char * __cdecl16far FUN_1000_0e00(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  bool bVar11;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  bVar11 = true;
  iVar3 = -1;
  pcVar6 = (char *)param_1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar11 = *pcVar1 == '\0';
  } while (!bVar11);
  pcVar8 = pcVar6 + -1;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar7 = (char *)param_2;
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    bVar11 = *pcVar1 == '\0';
  } while (!bVar11);
  uVar4 = ~uVar4;
  if (!bVar11) {
    pcVar7 = pcVar7 + -uVar4;
    uVar4 = uVar4 + 1;
  }
  pcVar7 = pcVar7 + -uVar4;
  if (uVar4 == 0) {
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 2;
    *(undefined2 *)pcVar8 = *(undefined2 *)pcVar1;
    uVar4 = 0xfffe;
    pcVar8 = pcVar6 + 1;
  }
  else if (((uint)pcVar7 & 1) != 0) {
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar8 = *pcVar1;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar6;
  }
  for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 2;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar2 = *pcVar1;
  }
  return (char *)param_1;
}



/* ==== FUN_1000_0e54 @ 1000:0e54 ==== 
 * signature: undefined __cdecl16far FUN_1000_0e54(void)
 * body: 1000:0e54-1000:0e8f
 */

void __cdecl16far FUN_1000_0e54(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  bVar9 = true;
  uVar3 = 0xffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar9 = *pcVar1 == '\0';
  } while (!bVar9);
  uVar3 = ~uVar3;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  if (bVar9) {
    if (((ulong)param_1 & 1) != 0) {
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
      *param_1 = *param_2;
      uVar3 = uVar3 - 1;
    }
  }
  else {
    pcVar6 = pcVar6 + 2;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
    uVar3 = uVar3 - 1;
  }
  for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}



/* ==== FUN_1000_0e90 @ 1000:0e90 ==== 
 * signature: undefined __cdecl16far FUN_1000_0e90(void)
 * body: 1000:0e90-1000:0ee5
 */

int __cdecl16far FUN_1000_0e90(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  iVar4 = 0;
  do {
    do {
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar3 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0eb1;
  while( true ) {
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar3 = *pbVar1;
LAB_1000_0eb1:
    if ((0x39 < bVar3) || (bVar3 < 0x30)) break;
    iVar4 = iVar4 * 10 + (uint)(byte)(bVar3 - 0x30);
  }
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}



/* ==== FUN_1000_0ee6 @ 1000:0ee6 ==== 
 * signature: undefined FUN_1000_0ee6(void)
 * body: 1000:0ee6-1000:0f01
 */

void FUN_1000_0ee6(void)

{
  FUN_1000_1333();
  return;
}



/* ==== FUN_1000_0f02 @ 1000:0f02 ==== 
 * signature: undefined FUN_1000_0f02(void)
 * body: 1000:0f02-1000:0f27
 */

/* WARNING: Removing unreachable block (ram,0x10000f1b) */

void FUN_1000_0f02(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1020,unaff_BP + 1);
  FUN_1000_09da();
  return;
}



/* ==== FUN_1000_0f28 @ 1000:0f28 ==== 
 * signature: undefined __stdcall16far FUN_1000_0f28(void)
 * body: 1000:0f28-1000:0f5e
 */

int * __stdcall16far FUN_1000_0f28(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_1020_0322;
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



/* ==== FUN_1000_0f5f @ 1000:0f5f ==== 
 * signature: undefined __stdcall16far FUN_1000_0f5f(void)
 * body: 1000:0f5f-1000:0f75
 */

undefined2 __stdcall16far FUN_1000_0f5f(void)

{
  return 0x1020;
}



/* ==== FUN_1000_0f76 @ 1000:0f76 ==== 
 * signature: undefined __cdecl16far FUN_1000_0f76(void)
 * body: 1000:0f76-1000:0f94;1000:0f96-1000:0fd3
 */

undefined2 __cdecl16far FUN_1000_0f76(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1020_00c8 <= param_1)) {
    DAT_1020_00ba = 9;
    uVar1 = 0xffff;
  }
  else if (CONCAT11(DAT_1020_00c1,DAT_1020_00c0) < 0x31e) {
    uVar1 = 0;
  }
  else {
    iVar2 = DAT_1020_00c6;
    if (((*(byte *)(param_1 + 0xca) & 1) != 0) && (iVar2 = FUN_1000_1624(), iVar2 == 0)) {
      return 0;
    }
    DAT_1020_00c6 = iVar2;
    DAT_1020_00ba = 9;
    uVar1 = 0xffff;
  }
  return uVar1;
}



/* ==== FUN_1000_0fd4 @ 1000:0fd4 ==== 
 * signature: undefined FUN_1000_0fd4(void)
 * body: 1000:0fd4-1000:111e
 */

/* WARNING: Removing unreachable block (ram,0x1000108b) */
/* WARNING: Removing unreachable block (ram,0x1000111d) */
/* WARNING: Removing unreachable block (ram,0x10001010) */
/* WARNING: Removing unreachable block (ram,0x100010d0) */
/* WARNING: Removing unreachable block (ram,0x100010f7) */
/* WARNING: Removing unreachable block (ram,0x10001111) */
/* WARNING: Removing unreachable block (ram,0x100010ab) */

void FUN_1000_0fd4(undefined2 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  undefined2 uVar4;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar7;
  int iVar5;
  undefined1 extraout_AH_01;
  int iVar8;
  uint extraout_DX;
  int unaff_BP;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined2 in_stack_0000fff6;
  undefined2 uVar14;
  char cVar6;
  
  iVar9 = unaff_BP + 1;
  uVar14 = 0x1020;
  if (((DAT_1020_00c8 <= param_2) || (param_4 == 0)) || ((*(byte *)(param_2 + 0xca) & 2) != 0)) {
LAB_1000_1067:
    FUN_1000_09f9(uVar14,iVar9);
    return;
  }
  bVar12 = false;
  pcVar3 = (code *)swi(0x21);
  uVar13 = (*pcVar3)();
  pcVar11 = (char *)((ulong)uVar13 >> 0x10);
  if ((bVar12) || ((*(byte *)(param_2 + 0xca) & 0x80) == 0)) goto LAB_1000_1067;
  *(byte *)(param_2 + 0xca) = *(byte *)(param_2 + 0xca) & 0xfb;
  if ((int)uVar13 == 0) goto LAB_1000_1067;
  uVar4 = 0xd00;
  if (*pcVar11 == '\n') {
    *(byte *)(param_2 + 0xca) = *(byte *)(param_2 + 0xca) | 4;
  }
LAB_1000_1049:
  pcVar10 = (char *)((ulong)uVar13 >> 0x10);
  iVar8 = (int)uVar13;
  pcVar1 = pcVar10 + 1;
  cVar2 = *pcVar10;
  cVar6 = (char)((uint)uVar4 >> 8);
  uVar4 = CONCAT11(cVar6,cVar2);
  if (cVar2 == cVar6) {
    if (iVar8 != 1) {
      if (*pcVar1 != '\n') goto LAB_1000_105a;
      goto LAB_1000_105d;
    }
    if ((*(byte *)(param_2 + 0xca) & 0x40) == 0) {
      bVar12 = false;
      pcVar3 = (code *)swi(0x21);
      iVar5 = (*pcVar3)();
      if (!bVar12) {
        uVar7 = 0;
        if (iVar5 != 0) {
          pcVar3 = (code *)swi(0x21);
          (*pcVar3)();
          iVar8 = 1;
          uVar7 = extraout_AH_01;
        }
        uVar4 = CONCAT11(uVar7,0xd);
        goto LAB_1000_105a;
      }
      goto LAB_1000_1067;
    }
    pcVar3 = (code *)swi(0x21);
    (*pcVar3)();
    uVar7 = extraout_AH;
    if ((extraout_DX & 0x20) == 0) {
      bVar12 = false;
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      uVar7 = extraout_AH_00;
      if (bVar12) goto LAB_1000_1067;
    }
    uVar4 = CONCAT11(uVar7,10);
  }
  else if (cVar2 == '\x1a') {
    *(byte *)(param_2 + 0xca) = *(byte *)(param_2 + 0xca) | 2;
    goto LAB_1000_1067;
  }
LAB_1000_105a:
  *pcVar11 = (char)uVar4;
  pcVar11 = pcVar11 + 1;
LAB_1000_105d:
  uVar13 = CONCAT22(pcVar1,iVar8 + -1);
  if (iVar8 + -1 == 0) goto LAB_1000_1067;
  goto LAB_1000_1049;
}



/* ==== FUN_1000_1120 @ 1000:1120 ==== 
 * signature: undefined FUN_1000_1120(void)
 * body: 1000:1120-1000:11cd
 */

/* WARNING: Removing unreachable block (ram,0x10001154) */

void FUN_1000_1120(undefined2 param_1,uint param_2,char *param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  bool bVar8;
  char acStack_94 [128];
  char acStack_14 [2];
  
  if (DAT_1020_00c8 <= param_2) {
LAB_1000_113a:
    FUN_1000_09f9();
    return;
  }
  if ((*(byte *)(param_2 + 0xca) & 0x20) != 0) {
    bVar8 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar8) goto LAB_1000_113a;
  }
  if ((*(byte *)(param_2 + 0xca) & 0x80) != 0) {
    pcVar5 = (char *)param_3;
    bVar8 = true;
    iVar4 = param_4;
    pcVar7 = pcVar5;
    if (param_4 != 0) {
      do {
        if (iVar4 == 0) break;
        bVar8 = *pcVar7 == '\n';
        iVar4 = iVar4 + -1;
        pcVar7 = pcVar7 + 1;
      } while (!bVar8);
      if (!bVar8) goto LAB_1000_11cc;
      pcVar6 = acStack_14;
      pcVar7 = acStack_94;
      do {
        pcVar1 = pcVar5;
        pcVar5 = pcVar5 + 1;
        cVar3 = *pcVar1;
        if (cVar3 == '\n') {
          cVar3 = '\r';
          if (pcVar7 == pcVar6) {
            cVar3 = FUN_1000_11d5();
          }
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 1;
          *pcVar1 = cVar3;
          cVar3 = '\n';
        }
        if (pcVar7 == pcVar6) {
          cVar3 = FUN_1000_11d5();
        }
        pcVar1 = pcVar7;
        pcVar7 = pcVar7 + 1;
        *pcVar1 = cVar3;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      FUN_1000_11d5();
    }
    FUN_1000_123a();
    return;
  }
LAB_1000_11cc:
  FUN_1000_124b();
  return;
}



/* ==== recovered_stack_entry_11ce @ 1000:11ce ==== 
 * signature: undefined recovered_stack_entry_11ce(void)
 * body: 1000:11ce-1000:11d4
 * note: MOV AX,-4; PUSH CS; CALL13aa into explicit far stack helper; identity inferred. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100011f0) */
/* MOV AX,-4; PUSH CS; CALL13aa into explicit far stack helper; identity inferred. Analyst recovery
   name; not an authored symbol. */

undefined2 recovered_stack_entry_11ce(void)

{
  code *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 in_CX;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  bool bVar4;
  uint in_stack_0000fff4;
  
                    /* MOV AX,-4; PUSH CS; CALL13aa into explicit far stack helper; identity
                       inferred */
  uVar2 = recovered_stack_far_13aa();
  if (unaff_DI != in_DX) {
    bVar4 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)(0x1020,in_CX,in_BX,uVar2);
    if ((bVar4) ||
       (*(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + uVar3, uVar3 < in_stack_0000fff4)) {
      uVar2 = FUN_1000_09f9();
      return uVar2;
    }
  }
  return in_BX;
}



/* ==== FUN_1000_11d5 @ 1000:11d5 ==== 
 * signature: undefined __cdecl16near FUN_1000_11d5(void)
 * body: 1000:11d5-1000:1239
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100011f0) */

undefined2 __cdecl16near FUN_1000_11d5(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  bool bVar4;
  uint in_stack_0000fff4;
  
  if (unaff_DI != in_DX) {
    bVar4 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)(0x1020);
    if ((bVar4) ||
       (*(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + uVar2, uVar2 < in_stack_0000fff4)) {
      uVar3 = FUN_1000_09f9();
      return uVar3;
    }
  }
  return in_BX;
}



/* ==== FUN_1000_123a @ 1000:123a ==== 
 * signature: undefined FUN_1000_123a(void)
 * body: 1000:123a-1000:124a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000_123a(void)

{
  FUN_1000_09f9();
  return;
}



/* ==== FUN_1000_124b @ 1000:124b ==== 
 * signature: undefined FUN_1000_124b(void)
 * body: 1000:124b-1000:1293
 */

/* WARNING: Removing unreachable block (ram,0x10001266) */

void FUN_1000_124b(void)

{
  code *pcVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1000_09f9();
    return;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_09f9();
  return;
}



/* ==== FUN_1000_1294 @ 1000:1294 ==== 
 * signature: undefined FUN_1000_1294(void)
 * body: 1000:1294-1000:1299
 */

void FUN_1000_1294(void)

{
  FUN_1000_13ee();
  return;
}



/* ==== FUN_1000_129a @ 1000:129a ==== 
 * signature: undefined __cdecl16near FUN_1000_129a(void)
 * body: 1000:129a-1000:12c6
 */

void __cdecl16near FUN_1000_129a(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_DX;
  
  uVar1 = DAT_1020_0116;
  LOCK();
  DAT_1020_0116 = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_157d();
  DAT_1020_0116 = uVar1;
  if (in_DX != 0 || iVar2 != 0) {
    return;
  }
  FUN_1000_13ee();
  return;
}



/* ==== FUN_1000_12c8 @ 1000:12c8 ==== 
 * signature: undefined __cdecl16far FUN_1000_12c8(void)
 * body: 1000:12c8-1000:12d7
 */

undefined2 __cdecl16far FUN_1000_12c8(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam10001549;
}



/* ==== FUN_1000_12d8 @ 1000:12d8 ==== 
 * signature: undefined __cdecl16near FUN_1000_12d8(void)
 * body: 1000:12d8-1000:12d8
 */

void __cdecl16near FUN_1000_12d8(void)

{
  return;
}



/* ==== FUN_1000_12da @ 1000:12da ==== 
 * signature: undefined __cdecl16near FUN_1000_12da(void)
 * body: 1000:12da-1000:1324
 */

void __cdecl16near FUN_1000_12da(int *param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1000_157d(0x200);
  if (in_DX == 0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = 0x1020;
    iVar1 = (int)param_1 + 0xf1;
  }
  else {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 8;
    param_1[0x79] = 0x200;
  }
  param_1[1] = in_DX;
  *param_1 = iVar1;
  param_1[4] = in_DX;
  param_1[3] = iVar1;
  param_1[2] = 0;
  return;
}



/* ==== recovered_shared_tail_1326 @ 1000:1326 ==== 
 * signature: undefined recovered_shared_tail_1326(void)
 * body: 1000:1326-1000:1332
 * note: MOV stack arguments and LDS followed by existing shared conversion tail; function boundary inferred. Analyst recovery name; not an authored symbol.
 */

/* MOV stack arguments and LDS followed by existing shared conversion tail; function boundary
   inferred. Analyst recovery name; not an authored symbol. */

byte * recovered_shared_tail_1326(void)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char in_BL;
  int iVar11;
  int unaff_BP;
  byte *pbVar12;
  byte *pbVar13;
  undefined2 unaff_SS;
  undefined2 uVar14;
  bool bVar15;
  char cVar7;
  
                    /* MOV stack arguments and LDS followed by existing shared conversion tail;
                       function boundary inferred */
  uVar3 = *(uint *)(unaff_BP + 0xe);
  iVar11 = *(int *)(unaff_BP + 6);
  uVar9 = *(uint *)(unaff_BP + 8);
  pbVar5 = (byte *)*(undefined4 *)(unaff_BP + 10);
  uVar14 = (undefined2)((ulong)pbVar5 >> 0x10);
  pbVar13 = (byte *)pbVar5;
  pbVar12 = pbVar13;
  if (((in_BL != '\0') && (uVar3 == 10)) && ((int)uVar9 < 0)) {
    pbVar13 = pbVar13 + 1;
    *pbVar5 = 0x2d;
    bVar15 = iVar11 != 0;
    iVar11 = -iVar11;
    uVar9 = -(uVar9 + bVar15);
    pbVar12 = pbVar13;
  }
  do {
    uVar10 = 0;
    uVar8 = uVar9;
    if (uVar9 != 0) {
      uVar8 = uVar9 / uVar3;
      uVar10 = uVar9 % uVar3;
    }
    uVar4 = CONCAT22(uVar10,iVar11);
    iVar11 = (int)(uVar4 / uVar3);
    cVar7 = (char)(uVar4 % (ulong)uVar3);
    bVar6 = cVar7 + 0x30;
    if (0x39 < bVar6) {
      bVar6 = cVar7 + 0x57;
    }
    pbVar2 = pbVar13;
    pbVar13 = pbVar13 + 1;
    *pbVar2 = bVar6;
    uVar9 = uVar8;
  } while (uVar8 != 0 || iVar11 != 0);
  *pbVar13 = 0;
  do {
    pbVar13 = pbVar13 + -1;
    LOCK();
    bVar6 = *pbVar13;
    *pbVar13 = *pbVar12;
    UNLOCK();
    *pbVar12 = bVar6;
    pbVar1 = pbVar12 + 2;
    pbVar12 = pbVar12 + 1;
  } while (pbVar1 < pbVar13);
  return pbVar5;
}



/* ==== FUN_1000_1333 @ 1000:1333 ==== 
 * signature: undefined __cdecl16far FUN_1000_1333(void)
 * body: 1000:1333-1000:1388
 */

byte * __cdecl16far FUN_1000_1333(void)

{
  ulong uVar1;
  byte bVar2;
  int in_AX;
  uint uVar4;
  uint in_CX;
  uint in_DX;
  uint uVar5;
  char in_BL;
  byte *pbVar6;
  byte *unaff_DI;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  char cVar3;
  
  pbVar7 = unaff_DI;
  pbVar6 = unaff_DI;
  if (((in_BL != '\0') && (in_CX == 10)) && ((int)in_DX < 0)) {
    pbVar7 = unaff_DI + 1;
    *unaff_DI = 0x2d;
    bVar9 = in_AX != 0;
    in_AX = -in_AX;
    in_DX = -(in_DX + bVar9);
    pbVar6 = pbVar7;
  }
  do {
    uVar5 = 0;
    uVar4 = in_DX;
    if (in_DX != 0) {
      uVar4 = in_DX / in_CX;
      uVar5 = in_DX % in_CX;
    }
    uVar1 = CONCAT22(uVar5,in_AX);
    in_AX = (int)(uVar1 / in_CX);
    cVar3 = (char)(uVar1 % (ulong)in_CX);
    bVar2 = cVar3 + 0x30;
    if (0x39 < bVar2) {
      bVar2 = cVar3 + 0x57;
    }
    pbVar8 = pbVar7 + 1;
    *pbVar7 = bVar2;
    in_DX = uVar4;
    pbVar7 = pbVar8;
  } while (uVar4 != 0 || in_AX != 0);
  *pbVar8 = 0;
  do {
    pbVar8 = pbVar8 + -1;
    LOCK();
    bVar2 = *pbVar8;
    *pbVar8 = *pbVar6;
    UNLOCK();
    *pbVar6 = bVar2;
    pbVar7 = pbVar6 + 2;
    pbVar6 = pbVar6 + 1;
  } while (pbVar7 < pbVar8);
  return unaff_DI;
}



/* ==== recovered_stack_near_138a @ 1000:138a ==== 
 * signature: undefined recovered_stack_near_138a(void)
 * body: 1000:138a-1000:13a9
 * note: Near dynamic stack allocation helper; SP adjustment and JMP BX. Analyst recovery name; not an authored symbol.
 */

/* Near dynamic stack allocation helper; SP adjustment and JMP BX. Analyst recovery name; not an
   authored symbol. */

void recovered_stack_near_138a(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  code *in_stack_00000000;
  
                    /* Near dynamic stack allocation helper; SP adjustment and JMP BX */
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0002) &&
     (uVar2 = -((int)puVar1 - (int)&stack0x0002), *(uint *)&DAT_1020_000a <= uVar2)) {
    if (uVar2 < *(uint *)&DAT_1020_000c) {
      *(uint *)&DAT_1020_000c = uVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x100013a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*in_stack_00000000)();
    return;
  }
  FUN_1000_13ee();
  return;
}



/* ==== recovered_stack_far_13aa @ 1000:13aa ==== 
 * signature: undefined __cdecl16far recovered_stack_far_13aa(void)
 * body: 1000:13aa-1000:13e3
 * note: Far dynamic stack allocation helper; restores CS/IP and RETF. Analyst recovery name; not an authored symbol.
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* Far dynamic stack allocation helper; restores CS/IP and RETF. Analyst recovery name; not an
   authored symbol. */

void __cdecl16far recovered_stack_far_13aa(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  
                    /* Far dynamic stack allocation helper; restores CS/IP and RETF */
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0004) &&
     (uVar2 = -((int)puVar1 - (int)&stack0x0004), *(uint *)&DAT_1020_000a <= uVar2)) {
    if (uVar2 < *(uint *)&DAT_1020_000c) {
      *(uint *)&DAT_1020_000c = uVar2;
    }
    *(undefined2 *)(uVar2 - 2) = in_stack_00000002;
    *(undefined2 *)(uVar2 - 4) = in_stack_00000000;
    return;
  }
  uVar3 = FUN_1000_12c8();
  if (*(int *)0x112 != -1) {
                    /* WARNING: Could not recover jumptable at 0x100013da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)0x112)();
    return;
  }
  FUN_1000_13ee();
  return;
}



/* ==== recovered_runtime_error_13e4 @ 1000:13e4 ==== 
 * signature: undefined recovered_runtime_error_13e4(void)
 * body: 1000:13e4-1000:13ed
 * note: CALLF12c8; MOV DS,AX; MOV AX,3 then shared error tail13ee. Analyst recovery name; not an authored symbol.
 */

/* CALLF12c8; MOV DS,AX; MOV AX,3 then shared error tail13ee. Analyst recovery name; not an authored
   symbol. */

uint recovered_runtime_error_13e4(void)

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
  
                    /* CALLF12c8; MOV DS,AX; MOV AX,3 then shared error tail13ee */
  uVar3 = FUN_1000_12c8();
  uVar13 = 3;
  uVar12 = 3;
  FUN_1000_0856(3,3);
  FUN_1000_0f5f(uVar12);
  pcVar4 = (char *)FUN_1000_0f28(uVar13);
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
  FATALAPPEXIT(0x1000,pcVar4,uVar3);
  uVar6 = FATALEXIT(0x1030,0xff,uVar12);
  if ((*(byte *)(iVar9 + 2) & 1) != 0) {
    FUN_1000_1527(unaff_DI,in_CX);
    uVar6 = *unaff_SI;
    if ((uVar6 & 1) != 0) {
      in_CX = (in_CX - uVar6) + -1;
    }
    uVar8 = *(uint *)(iVar9 + 4);
    if (uVar8 != 0) {
      if (!CARRY2(in_CX + 2U,uVar8)) {
        uVar12 = FUN_1000_12c8();
        uVar6 = *(uint *)&DAT_1020_0116;
        if (uVar6 == 0x1000) goto LAB_1000_1482;
        uVar8 = 0x8000;
        while (uVar6 <= uVar8) {
          uVar8 = uVar8 >> 1;
          if (uVar8 == 0) goto LAB_1000_149b;
        }
        if (uVar8 < 8) goto LAB_1000_149b;
        uVar6 = uVar8 << 1;
        goto LAB_1000_1482;
      }
      uVar6 = 0;
      uVar7 = 0xfff0;
      if (in_CX + 2U + uVar8 == 0) {
        while( true ) {
          bVar11 = false;
          uVar6 = FUN_1000_14c1();
          if (!bVar11) break;
          if (uVar7 == 0xfff0) {
            return uVar6;
          }
LAB_1000_149b:
          uVar6 = 0x10;
LAB_1000_1482:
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



/* ==== FUN_1000_13ee @ 1000:13ee ==== 
 * signature: undefined __cdecl16near FUN_1000_13ee(void)
 * body: 1000:13ee-1000:142f
 */

uint __cdecl16near FUN_1000_13ee(void)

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
  FUN_1000_0856();
  FUN_1000_0f5f(in_AX);
  pcVar3 = (char *)FUN_1000_0f28(uVar11);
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
    FUN_1000_1527(unaff_DI,in_CX);
    uVar5 = *unaff_SI;
    if ((uVar5 & 1) != 0) {
      in_CX = (in_CX - uVar5) + -1;
    }
    uVar7 = *(uint *)(iVar8 + 4);
    if (uVar7 != 0) {
      if (!CARRY2(in_CX + 2U,uVar7)) {
        uVar11 = FUN_1000_12c8();
        uVar5 = *(uint *)&DAT_1020_0116;
        if (uVar5 == 0x1000) goto LAB_1000_1482;
        uVar7 = 0x8000;
        while (uVar5 <= uVar7) {
          uVar7 = uVar7 >> 1;
          if (uVar7 == 0) goto LAB_1000_149b;
        }
        if (uVar7 < 8) goto LAB_1000_149b;
        uVar5 = uVar7 << 1;
        goto LAB_1000_1482;
      }
      uVar5 = 0;
      uVar6 = 0xfff0;
      if (in_CX + 2U + uVar7 == 0) {
        while( true ) {
          bVar10 = false;
          uVar5 = FUN_1000_14c1();
          if (!bVar10) break;
          if (uVar6 == 0xfff0) {
            return uVar5;
          }
LAB_1000_149b:
          uVar5 = 0x10;
LAB_1000_1482:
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



/* ==== FUN_1000_1430 @ 1000:1430 ==== 
 * signature: undefined __cdecl16near FUN_1000_1430(void)
 * body: 1000:1430-1000:14c0
 */

void __cdecl16near FUN_1000_1430(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  int iVar6;
  int in_BX;
  uint *unaff_SI;
  undefined2 *puVar7;
  bool bVar8;
  
  if ((*(byte *)(in_BX + 2) & 1) != 0) {
    FUN_1000_1527();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = FUN_1000_12c8();
        uVar4 = *(uint *)&DAT_1020_0116;
        if (uVar4 == 0x1000) goto LAB_1000_1482;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1000_149b;
        }
        if (uVar5 < 8) goto LAB_1000_149b;
        uVar4 = uVar5 << 1;
        goto LAB_1000_1482;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1000_14c1();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1000_149b:
          uVar4 = 0x10;
LAB_1000_1482:
          uVar5 = ~(uVar4 - 1);
        }
        iVar6 = iVar3 - *(int *)(in_BX + 4);
        *(int *)(in_BX + 4) = iVar3;
        *(undefined2 *)(in_BX + 10) = unaff_SI;
        piVar1 = (int *)*(int *)(in_BX + 0xc);
        *piVar1 = iVar6 + -1;
        puVar7 = (undefined2 *)((int)piVar1 + iVar6);
        *puVar7 = 0xfffe;
        *(undefined2 *)(in_BX + 0xc) = puVar7;
      }
    }
  }
  return;
}



/* ==== FUN_1000_14c1 @ 1000:14c1 ==== 
 * signature: undefined __cdecl16near FUN_1000_14c1(void)
 * body: 1000:14c1-1000:1526
 */

void __cdecl16near FUN_1000_14c1(void)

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
    iVar1 = GLOBALREALLOC(0x1000,0x2020,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1030,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_151c;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_151c:
  FUN_1000_13ee();
  return;
}



/* ==== FUN_1000_1527 @ 1000:1527 ==== 
 * signature: undefined __cdecl16near FUN_1000_1527(void)
 * body: 1000:1527-1000:1546
 */

void __cdecl16near FUN_1000_1527(void)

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



/* ==== ___EXPORTEDSTUB @ 1000:1548 ==== 
 * signature: undefined __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1000:1548-1000:155a
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1000_155c @ 1000:155c ==== 
 * signature: undefined __cdecl16far FUN_1000_155c(void)
 * body: 1000:155c-1000:157c
 */

undefined2 __cdecl16far FUN_1000_155c(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return 0x1020;
}



/* ==== FUN_1000_157d @ 1000:157d ==== 
 * signature: undefined __cdecl16far FUN_1000_157d(void)
 * body: 1000:157d-1000:1623
 */

undefined2 __cdecl16far FUN_1000_157d(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_BX;
  uint uVar3;
  code *pcVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  uint uVar10;
  
  uVar5 = 0x1020;
  do {
    if (param_1 < 0xffe7) {
      bVar7 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1020_011c + 2) != 0) {
        pcVar4 = (code *)0x16d8;
        while( true ) {
          uVar3 = *(uint *)&DAT_1020_0126;
          uVar6 = (uint)((ulong)*(undefined4 *)&DAT_1020_0120 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1020_0120;
          uVar10 = uVar6;
          do {
            do {
              unaff_CS = 0x1000;
              uVar9 = (*pcVar4)();
              if (!bVar7) {
                if (pcVar4 == (code *)0x16d8) goto LAB_1000_15ee;
                goto LAB_1000_15eb;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar7 = uVar6 < uVar3;
              bVar8 = uVar6 != uVar3;
              uVar6 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar8);
            uVar3 = *(uint *)((int)*(undefined4 *)&DAT_1020_0120 + 0x14);
            uVar6 = (uint)((ulong)*(undefined4 *)&DAT_1020_011c >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1020_011c;
            bVar7 = uVar6 < uVar10;
            bVar8 = uVar6 != uVar10;
            uVar10 = uVar6;
          } while (bVar8);
          bVar7 = pcVar4 < (code *)0x1430;
          if (pcVar4 == (code *)0x1430) break;
          pcVar4 = (code *)0x1430;
        }
      }
      FUN_1000_1648();
      if (!bVar7) {
LAB_1000_15eb:
        uVar9 = FUN_1000_16d8();
LAB_1000_15ee:
        *(undefined2 *)((int)(undefined4 *)&DAT_1020_0120 + 2) = (int)((ulong)uVar9 >> 0x10);
        *(int *)&DAT_1020_0120 = in_BX;
        return (int)uVar9;
      }
    }
    if (*(int *)&DAT_1020_011a == 0 && *(int *)&DAT_1020_0118 == 0) {
      return 0;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1020_0118)(unaff_CS,param_1);
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}



/* ==== FUN_1000_1624 @ 1000:1624 ==== 
 * signature: undefined FUN_1000_1624(void)
 * body: 1000:1624-1000:1647
 */

/* WARNING: Removing unreachable block (ram,0x1000163c) */

void FUN_1000_1624(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1000_09e7();
  return;
}



/* ==== FUN_1000_1648 @ 1000:1648 ==== 
 * signature: undefined __cdecl16near FUN_1000_1648(void)
 * body: 1000:1648-1000:16c8
 */

void __cdecl16near FUN_1000_1648(void)

{
  int in_CX;
  uint uVar1;
  uint uVar2;
  int unaff_DI;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar2 = in_CX + 0x1019U & 0xf000;
  uVar1 = (uint)(uVar2 == 0);
  uVar6._0_1_ = 0x6c;
  uVar6._1_1_ = 0;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1000,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK(0x1030,uVar2,uVar2,uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1000_16bf;
    }
    lVar4 = GLOBALSIZE(0x1030,uVar2);
    if (lVar4 == 0) {
LAB_1000_16bf:
      FUN_1000_13ee();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)&DAT_1020_0002 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_177e();
    FUN_1000_17b2();
  }
  return;
}



/* ==== FUN_1000_16ca @ 1000:16ca ==== 
 * signature: undefined __cdecl16near FUN_1000_16ca(void)
 * body: 1000:16ca-1000:16d6
 */

void __cdecl16near FUN_1000_16ca(void)

{
  FUN_1000_1754();
  return;
}



/* ==== FUN_1000_16d8 @ 1000:16d8 ==== 
 * signature: undefined __cdecl16near FUN_1000_16d8(void)
 * body: 1000:16d8-1000:16fe;1000:1700-1000:1753
 */

uint * __cdecl16near FUN_1000_16d8(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_CX;
  uint uVar4;
  int in_BX;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar4 = in_CX + 1U & 0xfffe;
  puVar7 = (uint *)*(undefined2 *)(in_BX + 10);
  puVar5 = (uint *)*(undefined2 *)(in_BX + 0xc);
  do {
    while( true ) {
      puVar1 = puVar7 + 1;
      uVar3 = *puVar7;
      puVar6 = puVar1;
      if ((uVar3 & 1) != 0) {
        while( true ) {
          uVar2 = uVar3 - 1;
          if (uVar4 <= uVar2) {
            *puVar7 = uVar4;
            puVar7 = puVar1;
            if (uVar2 != uVar4) {
              *(int *)((int)puVar1 + uVar4) = (uVar2 - uVar4) + -1;
              puVar7 = (uint *)((int)((int)puVar1 + uVar4) - uVar4);
            }
            *(int *)(in_BX + 10) = (int)puVar7 + uVar4;
            return puVar1;
          }
          if (CARRY2((uint)puVar1,uVar2)) goto LAB_1000_1731;
          puVar6 = (uint *)((int)puVar1 + uVar2) + 1;
          uVar3 = *(uint *)((int)puVar1 + uVar2);
          if ((uVar3 & 1) == 0) break;
          uVar3 = uVar3 + uVar2 + 2;
          *puVar7 = uVar3;
        }
      }
      if (puVar6 + -1 < puVar5) break;
      if (((uint)puVar5 & 1) != 0) goto LAB_1000_1731;
      puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
      if ((uint *)*(undefined2 *)(in_BX + 10) == puVar7) goto LAB_1000_1731;
      puVar5 = (uint *)((int)*(undefined2 *)(in_BX + 10) + -1);
    }
    puVar7 = (uint *)((int)puVar6 + uVar3);
  } while (!CARRY2((uint)puVar6,uVar3));
LAB_1000_1731:
  puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
  *(undefined2 *)(in_BX + 10) = puVar7;
  return puVar7;
}



/* ==== FUN_1000_1754 @ 1000:1754 ==== 
 * signature: undefined __cdecl16near FUN_1000_1754(void)
 * body: 1000:1754-1000:177d
 */

void __cdecl16near FUN_1000_1754(void)

{
  undefined4 *puVar1;
  undefined4 *in_BX;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  undefined2 unaff_CS;
  int iVar4;
  
  iVar3 = (int)((ulong)*in_BX >> 0x10);
  iVar2 = (int)*in_BX;
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 6);
    puVar1 = (undefined4 *)(iVar2 + 0xe);
    iVar2 = iVar4;
    GLOBALUNLOCK(unaff_CS,iVar4,iVar4,(int)((ulong)*puVar1 >> 0x10),(int)*puVar1);
    unaff_CS = 0x1030;
    iVar3 = iVar4;
    GLOBALFREE(0x1030);
  }
  return;
}



/* ==== FUN_1000_177e @ 1000:177e ==== 
 * signature: undefined __cdecl16near FUN_1000_177e(void)
 * body: 1000:177e-1000:17b1
 */

void __cdecl16near FUN_1000_177e(void)

{
  int *piVar1;
  int in_AX;
  undefined2 *in_BX;
  undefined2 *puVar2;
  
  in_BX[2] = in_AX + (int)in_BX;
  puVar2 = (undefined2 *)(in_AX + (int)in_BX + -2);
  piVar1 = in_BX + 0xb;
  *puVar2 = 0xfffe;
  in_BX[6] = puVar2;
  *piVar1 = in_AX + -0x19;
  *in_BX = 0x1020;
  in_BX[4] = piVar1;
  in_BX[5] = piVar1;
  in_BX[7] = 0;
  in_BX[8] = 0;
  in_BX[9] = 0;
  in_BX[10] = 0;
  return;
}



/* ==== FUN_1000_17b2 @ 1000:17b2 ==== 
 * signature: undefined __cdecl16near FUN_1000_17b2(void)
 * body: 1000:17b2-1000:17e7
 */

void __cdecl16near FUN_1000_17b2(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = 0x1020;
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = 0x1020;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = 0x1020;
  unaff_DI[4] = in_BX;
  unaff_DI[3] = 0x1020;
  unaff_DI[2] = in_BX;
  return;
}



/* ==== FUN_1008_0000 @ 1008:0000 ==== 
 * signature: undefined __cdecl16far FUN_1008_0000(void)
 * body: 1008:0000-1008:0016;1008:0018-1008:0033
 */

int __cdecl16far FUN_1008_0000(void)

{
  code *pcVar1;
  
                    /* Segment:    2
                       Offset:     00001ae0
                       Length:     2856
                       Min Alloc:  2856
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (DAT_1020_0012 == 0 && DAT_1020_0010 == 0) {
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    DAT_1020_0012 = 0;
    DAT_1020_0010 = 0;
  }
  return DAT_1020_0010;
}



/* ==== FUN_1008_004e @ 1008:004e ==== 
 * signature: undefined __cdecl16near FUN_1008_004e(void)
 * body: 1008:004e-1008:007b
 */

undefined2 __cdecl16near FUN_1008_004e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  pcVar1 = (code *)FUN_1008_0000(0x36);
  if (in_DX == 0 && pcVar1 == (code *)0x0) {
    return 0;
  }
  uVar2 = (*pcVar1)();
  return uVar2;
}



/* ==== FUN_1008_007c @ 1008:007c ==== 
 * signature: undefined __stdcall16far FUN_1008_007c(void)
 * body: 1008:007c-1008:0081
 */

undefined2 __stdcall16far FUN_1008_007c(void)

{
  return 1;
}



/* ==== WEP @ 1008:0082 ==== 
 * signature: undefined __stdcall16far WEP(void)
 * body: 1008:0082-1008:0087
 */

undefined2 __stdcall16far WEP(void)

{
  return 1;
}



/* ==== DLLENTRYPOINT @ 1008:0088 ==== 
 * signature: undefined __stdcall16far DLLENTRYPOINT(void)
 * body: 1008:0088-1008:00c8
 */

bool __stdcall16far DLLENTRYPOINT(void)

{
  int iVar1;
  bool bVar2;
  undefined2 in_stack_0000000e;
  undefined4 in_stack_00000010;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x34;
  uVar3 = in_stack_00000010;
  uVar4 = in_stack_0000000e;
  iVar1 = FUN_1010_007e();
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = FUN_1010_0000(0x1010,in_stack_00000010,in_stack_0000000e,0x34,0x1010,0x41,0x1010,uVar3,
                          uVar4,uVar5);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}



/* ==== FUN_1008_00ca @ 1008:00ca ==== 
 * signature: undefined __cdecl16far FUN_1008_00ca(void)
 * body: 1008:00ca-1008:0118;1008:011a-1008:0122;1008:0124-1008:012c
 */

char * __cdecl16far FUN_1008_00ca(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  pcVar3 = param_1 + (~uVar2 - 1);
  while( true ) {
    if (pcVar3 == param_1) {
      return param_1;
    }
    if ((*pcVar3 == '\\') || (*pcVar3 == ':')) break;
    pcVar3 = pcVar3 + -1;
  }
  return pcVar3 + 1;
}



/* ==== FUN_1008_012e @ 1008:012e ==== 
 * signature: undefined __cdecl16far FUN_1008_012e(void)
 * body: 1008:012e-1008:0192
 */

void __cdecl16far FUN_1008_012e(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int in_DX;
  int iVar4;
  
  iVar3 = FUN_1008_0688(param_1,param_2);
  if (in_DX != 0 || iVar3 != 0) {
    iVar4 = 0;
    puVar1 = (undefined1 *)*(undefined2 *)(iVar3 + 10);
    uVar2 = *(undefined2 *)(iVar3 + 0xc);
    iVar3 = LSTRLEN();
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar1 = *(undefined1 *)(iVar4 % 3);
      iVar4 = iVar4 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}



/* ==== FUN_1008_0194 @ 1008:0194 ==== 
 * signature: undefined __cdecl16far FUN_1008_0194(void)
 * body: 1008:0194-1008:0260;1008:0262-1008:026e;1008:0270-1008:02ee;1008:02f0-1008:02f4;1008:02f6-1008:0302;1008:0304-1008:03a6;1008:03a8-1008:03da;1008:03dc-1008:0402;1008:0404-1008:048a;1008:048c-1008:0540;1008:0542-1008:063e;1008:0640-1008:064e;1008:0650-1008:0686
 */

int __cdecl16far FUN_1008_0194(undefined4 param_1)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint extraout_DX;
  uint uVar9;
  uint uVar10;
  uint extraout_DX_00;
  uint uVar11;
  uint extraout_DX_01;
  uint extraout_DX_02;
  uint extraout_DX_03;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  undefined2 uVar16;
  undefined2 unaff_CS;
  undefined4 uVar17;
  code *pcVar18;
  undefined2 uVar19;
  undefined4 local_1e;
  int local_16;
  int local_14;
  undefined2 local_4;
  
  local_16 = 0;
  uVar15 = (uint)((ulong)param_1 >> 0x10);
  iVar12 = (int)param_1;
  if (*(int *)(iVar12 + 0x236) != 0 || (long *)*(int *)(iVar12 + 0x234) != (long *)0x0) {
    local_1e = (long *)CONCAT22(*(int *)(iVar12 + 0x236),(long *)*(int *)(iVar12 + 0x234));
    do {
      if (local_16 != 0) {
        return local_16;
      }
      uVar16 = (undefined2)((ulong)local_1e >> 0x10);
      uVar5 = *(undefined2 *)((int)(long *)local_1e + 0x12);
      GLOBALGETATOMNAME(unaff_CS,0x104,0x13fa,0x1020);
      uVar9 = extraout_DX;
      uVar4 = FUN_1000_029a(0x13fa,0x1020,4,0x1018,uVar5);
      uVar10 = uVar9 | uVar4;
      if (uVar10 != 0) {
        uVar5 = FUN_1008_00ca(0x13fa,0x1020);
        lVar2 = ((long *)local_1e)[9];
        _WSPRINTF(0x1000,0x54fe,0x1020,6,0x1018,(int)lVar2,(int)((ulong)lVar2 >> 0x10));
        bVar3 = false;
        uVar11 = extraout_DX_00;
        do {
          do {
            uVar6 = FUN_1000_05de((undefined1 *)&DAT_1020_14fe,0x1020,0x4000,uVar4,uVar9);
            uVar11 = uVar11 | uVar6;
            if (uVar11 == 0) {
              uVar11 = 0;
              goto LAB_1008_02a9;
            }
            pcVar13 = (char *)&DAT_1020_14fe;
            while( true ) {
              cVar1 = *pcVar13;
              local_4 = CONCAT11(cVar1,(undefined1)local_4);
              if ((cVar1 == '\0') || (((cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\n'))))
              break;
              pcVar13 = pcVar13 + 1;
            }
            pcVar14 = pcVar13;
          } while (*pcVar13 != '[');
          while( true ) {
            cVar1 = *pcVar14;
            local_4 = CONCAT11(cVar1,(undefined1)local_4);
            if (((cVar1 == '\0') || (cVar1 == ' ')) || ((cVar1 == '\t' || (cVar1 == '\n')))) break;
            pcVar14 = pcVar14 + 1;
          }
          *pcVar14 = '\0';
          uVar17 = LSTRCMPI(0x1000,0xc,0x1018,pcVar13);
          uVar11 = (uint)((ulong)uVar17 >> 0x10);
        } while ((int)uVar17 != 0);
        bVar3 = true;
LAB_1008_02a9:
        if (bVar3) {
          bVar3 = false;
          do {
            do {
              uVar6 = FUN_1000_05de((undefined1 *)&DAT_1020_14fe,0x1020,0x4000,uVar4,uVar9);
              uVar11 = uVar11 | uVar6;
              if (uVar11 == 0) {
                uVar11 = 0;
                goto LAB_1008_033b;
              }
              pcVar13 = (char *)&DAT_1020_14fe;
              while( true ) {
                cVar1 = *pcVar13;
                local_4 = CONCAT11(cVar1,(undefined1)local_4);
                if ((cVar1 == '\0') || (((cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\n'))))
                break;
                pcVar13 = pcVar13 + 1;
              }
              pcVar14 = pcVar13;
            } while (*pcVar13 != '|');
            while( true ) {
              cVar1 = *pcVar14;
              local_4 = CONCAT11(cVar1,(undefined1)local_4);
              if ((((cVar1 == '\0') || (cVar1 == ' ')) || (cVar1 == '\t')) || (cVar1 == '\n'))
              break;
              pcVar14 = pcVar14 + 1;
            }
            *pcVar14 = '\0';
            uVar17 = LSTRCMPI(0x1000,0x54fe,0x1020,pcVar13);
            uVar11 = (uint)((ulong)uVar17 >> 0x10);
          } while ((int)uVar17 != 0);
          bVar3 = true;
LAB_1008_033b:
          if (bVar3) {
LAB_1008_0341:
            do {
              while( true ) {
                uVar6 = FUN_1000_05de((undefined1 *)&DAT_1020_14fe,0x1020,0x4000,uVar4,uVar9);
                uVar11 = uVar11 | uVar6;
                if (uVar11 == 0) goto LAB_1008_0662;
                pcVar13 = (char *)&DAT_1020_14fe;
                while( true ) {
                  cVar1 = *pcVar13;
                  local_4 = CONCAT11(cVar1,(undefined1)local_4);
                  if ((cVar1 == '\0') || (((cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\n'))))
                  break;
                  pcVar13 = pcVar13 + 1;
                }
                if ((*pcVar13 == '[') || (*pcVar13 == '|')) goto LAB_1008_0662;
                if (*pcVar13 == '\"') break;
                if ((*pcVar13 == 'D') || (*pcVar13 == 'd')) {
                  uVar16 = 0x1020;
                  uVar17 = LSTRLEN(0x1000,pcVar13);
                  uVar11 = (uint)((ulong)uVar17 >> 0x10);
                  if (0x16 < (uint)uVar17) {
                    pcVar13[0x17] = '\0';
                    uVar19 = 0x1020;
                    uVar17 = LSTRCMPI(0x1030,0x1a,0x1020,pcVar13);
                    uVar11 = (uint)((ulong)uVar17 >> 0x10);
                    if ((int)uVar17 == 0) {
                      uVar10 = uVar15;
                      iVar8 = FUN_1008_0688(iVar12,uVar15,iVar12 + 6,uVar15,uVar19,uVar16);
                      local_4 = uVar10;
                      if (uVar10 != 0 || iVar8 != 0) {
                        *(int *)(iVar12 + 0x23c) = iVar8;
                        goto LAB_1008_060b;
                      }
LAB_1008_0650:
                      *(undefined4 *)(iVar12 + 0x23c) = 0;
                      goto LAB_1008_065d;
                    }
                  }
                }
              }
              pcVar14 = pcVar13 + 1;
              while( true ) {
                cVar1 = *pcVar14;
                local_4 = CONCAT11(cVar1,(undefined1)local_4);
                if ((cVar1 == '\0') || (cVar1 == '\"')) break;
                pcVar14 = pcVar14 + 1;
              }
              cVar1 = *pcVar14;
              *pcVar14 = '\0';
              uVar16 = 0x1020;
              LSTRCPY(0x1000,pcVar13 + 1,0x1020,0x55fe);
              *pcVar14 = cVar1;
              do {
                pcVar14 = pcVar14 + 1;
                cVar1 = *pcVar14;
                local_4 = CONCAT11(cVar1,(undefined1)local_4);
                if (cVar1 == '\0') break;
              } while (((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\n'));
              if (*pcVar14 != '=') {
                uVar10 = extraout_DX_01;
                iVar8 = FUN_1008_0688(iVar12,uVar15,0x55fe,0x1020,uVar16);
                local_4 = uVar10;
                if (uVar10 == 0 && iVar8 == 0) {
                  *(undefined4 *)(iVar12 + 0x23c) = 0;
                }
                else {
                  *(int *)(iVar12 + 0x23c) = iVar8;
                  *(uint *)(iVar12 + 0x23e) = uVar10;
                }
                goto LAB_1008_065d;
              }
              do {
                pcVar13 = pcVar14;
                pcVar14 = pcVar13 + 1;
                cVar1 = *pcVar14;
                local_4 = CONCAT11(cVar1,(undefined1)local_4);
                if (cVar1 == '\0') break;
              } while (((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\n'));
              if (*pcVar14 == '\"') {
                pcVar13 = pcVar13 + 2;
                pcVar14 = pcVar13;
                while( true ) {
                  cVar1 = *pcVar14;
                  local_4 = CONCAT11(cVar1,(undefined1)local_4);
                  if ((cVar1 == '\0') || (cVar1 == '\"')) break;
                  pcVar14 = pcVar14 + 1;
                }
                cVar1 = *pcVar14;
                *pcVar14 = '\0';
                LSTRCPY(0x1030,pcVar13,0x1020,0x56fe);
                *pcVar14 = cVar1;
                uVar17 = LSTRCMPI(0x1030,0x56fe,0x1020,iVar12 + 6);
                uVar11 = (uint)((ulong)uVar17 >> 0x10);
                if ((int)uVar17 != 0) goto LAB_1008_0341;
              }
              else {
                local_14 = 0;
                pcVar13 = pcVar14;
                uVar11 = extraout_DX_01;
                while( true ) {
                  while( true ) {
                    cVar1 = *pcVar14;
                    local_4 = CONCAT11(cVar1,(undefined1)local_4);
                    if (((cVar1 == '\0') || (cVar1 == ' ')) ||
                       ((cVar1 == '\t' || ((cVar1 == '\n' || (cVar1 == ',')))))) break;
                    pcVar14 = pcVar14 + 1;
                  }
                  if (pcVar13 == pcVar14) goto LAB_1008_054d;
                  cVar1 = *pcVar14;
                  *pcVar14 = '\0';
                  uVar6 = uVar10;
                  LSTRCPY(0x1030,pcVar13,0x1020,uVar5);
                  uVar16 = 0x1020;
                  uVar17 = LOADLIBRARY(0x1030,0x13fa);
                  uVar11 = (uint)((ulong)uVar17 >> 0x10);
                  uVar7 = (uint)uVar17;
                  if (uVar7 < 0x20) break;
                  uVar11 = uVar7;
                  pcVar18 = (code *)GETPROCADDRESS(0x1030,0x22,0x1018);
                  local_4 = (uint)((ulong)pcVar18 >> 0x10);
                  if (pcVar18 == (code *)0x0) {
                    FREELIBRARY(0x1030,uVar7,uVar11,uVar16,uVar6);
                    uVar11 = extraout_DX_03;
                    break;
                  }
                  local_14 = (*(code *)pcVar18)(0x1030,0x55fe,0x1020,iVar12,uVar15);
                  FREELIBRARY(0x1030,uVar7);
                  uVar11 = extraout_DX_02;
                  if (local_14 == 0) goto LAB_1008_054d;
                  *pcVar14 = cVar1;
                  while( true ) {
                    cVar1 = *pcVar14;
                    local_4 = local_4 & 0xff;
                    pcVar13 = pcVar14;
                    if ((cVar1 == '\0') ||
                       ((((cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\n')) && (cVar1 != ','))))
                    break;
                    pcVar14 = pcVar14 + 1;
                  }
                }
                local_14 = -1;
LAB_1008_054d:
                if (local_14 != 1) {
                  if (local_14 == 0) {
                    FUN_1008_012e(iVar12,uVar15,0x55fe,0x1020);
                  }
                  goto LAB_1008_0341;
                }
              }
              uVar16 = 0x1020;
              uVar17 = LSTRCMPI(0x1030,0x1c,0x1018,0x55fe);
              uVar6 = (uint)((ulong)uVar17 >> 0x10);
              if ((int)uVar17 == 0) goto LAB_1008_0650;
              iVar8 = FUN_1008_0688(iVar12,uVar15,0x55fe,0x1020,uVar16);
              uVar11 = 0;
              local_4 = uVar6;
            } while (uVar6 == 0 && iVar8 == 0);
            *(int *)(iVar12 + 0x23c) = iVar8;
LAB_1008_060b:
            *(uint *)(iVar12 + 0x23e) = local_4;
LAB_1008_065d:
            local_16 = 1;
          }
        }
LAB_1008_0662:
        FUN_1000_0194(uVar4,uVar9);
      }
      unaff_CS = 0x1000;
      local_1e = (long *)*local_1e;
    } while (local_1e != (long *)0x0);
  }
  return local_16;
}



/* ==== FUN_1008_0688 @ 1008:0688 ==== 
 * signature: undefined __cdecl16far FUN_1008_0688(void)
 * body: 1008:0688-1008:06f0
 */

int * __cdecl16far FUN_1008_0688(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  int local_4;
  
  iVar1 = FUN_1008_06f2(param_2,param_3);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    piVar3 = (int *)*(int *)((int)param_1 + 0x234);
    local_4 = *(int *)((int)param_1 + 0x236);
    piVar2 = piVar3;
    if (local_4 != 0 || piVar3 != (int *)0x0) {
      do {
        iVar1 = LSTRCMP(unaff_CS,*(undefined4 *)(piVar2 + 5),param_2);
        if (iVar1 == 0) {
          return piVar2;
        }
        piVar3 = (int *)*piVar2;
        local_4 = piVar2[1];
        piVar2 = piVar3;
        unaff_CS = 0x1030;
      } while (local_4 != 0 || piVar3 != (int *)0x0);
    }
  }
  return piVar3;
}



/* ==== FUN_1008_06f2 @ 1008:06f2 ==== 
 * signature: undefined __cdecl16far FUN_1008_06f2(void)
 * body: 1008:06f2-1008:073f
 */

bool __cdecl16far FUN_1008_06f2(char *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  for (iVar2 = 0; (iVar1 != 0 && (*(char *)(iVar2 % 3) == *param_1)); iVar2 = iVar2 + 1) {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  }
  return iVar1 != 0;
}



/* ==== FUN_1008_0740 @ 1008:0740 ==== 
 * signature: undefined __cdecl16far FUN_1008_0740(void)
 * body: 1008:0740-1008:07d7
 */

undefined2 __cdecl16far FUN_1008_0740(void)

{
  int iVar1;
  undefined2 uVar2;
  uint unaff_SS;
  long lVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined1 local_10a [256];
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar2 = 0;
  lVar3 = Ordinal_217();
  if (lVar3 != 0) {
    return 0;
  }
  local_a = 0x100;
  local_8 = 0;
  puVar5 = &local_a;
  lVar3 = Ordinal_225();
  if (lVar3 == 0) {
    puVar4 = (undefined1 *)CONCAT22(unaff_SS,local_10a);
    iVar1 = LSTRCMPI(0x1030,0x4e,0x1018,local_10a);
    if (iVar1 != 0) {
      puVar4 = (undefined1 *)(ulong)unaff_SS;
      iVar1 = LSTRCMPI(0x1030,0x58,0x1018,local_10a);
      if (iVar1 != 0) goto LAB_1008_07ca;
    }
    Ordinal_222(0x1030,0x62,0x1018,local_6,puVar4,puVar5);
    uVar2 = 1;
  }
LAB_1008_07ca:
  Ordinal_220();
  return uVar2;
}



/* ==== FUN_1008_07d8 @ 1008:07d8 ==== 
 * signature: undefined __cdecl16far FUN_1008_07d8(void)
 * body: 1008:07d8-1008:0874
 */

int __cdecl16far FUN_1008_07d8(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  undefined2 *puVar3;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar1 = 0;
  lVar2 = Ordinal_217();
  if (lVar2 == 0) {
    local_a = 0x100;
    local_8 = 0;
    puVar3 = &local_a;
    lVar2 = Ordinal_225();
    if (lVar2 == 0) {
      lVar2 = Ordinal_225(0x1030,&stack0x0010);
      if (lVar2 == 0) {
        Ordinal_222(0x1030,0x62,0x1018,local_6,puVar3);
        iVar1 = 1;
        *param_3 = local_6;
      }
    }
    if (iVar1 == 0) {
      Ordinal_220(0x1030,local_6);
    }
  }
  return iVar1;
}



/* ==== FUN_1008_0876 @ 1008:0876 ==== 
 * signature: undefined __cdecl16far FUN_1008_0876(void)
 * body: 1008:0876-1008:08b8
 */

undefined2 __cdecl16far
FUN_1008_0876(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  
  uVar3 = 0;
  uVar11 = 0x1018;
  uVar10 = 0x62;
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 1;
  uVar5 = param_5;
  uVar12 = param_3;
  iVar1 = LSTRLEN(unaff_CS,param_4);
  iVar2 = iVar1 >> 0xf;
  lVar4 = Ordinal_226();
  if (lVar4 == 0) {
    uVar3 = 0xffff;
  }
  Ordinal_220(0x1030,param_3,iVar1,iVar2,param_5,param_4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11
              ,uVar12);
  return uVar3;
}



/* ==== FUN_1008_08ba @ 1008:08ba ==== 
 * signature: undefined __cdecl16far FUN_1008_08ba(void)
 * body: 1008:08ba-1008:0902
 */

int * __cdecl16far FUN_1008_08ba(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)*(int *)((int)param_1 + 0x234);
  local_4 = *(int *)((int)param_1 + 0x236);
  piVar2 = piVar3;
  if (local_4 != 0 || piVar3 != (int *)0x0) {
    do {
      iVar1 = FUN_1008_06f2(*(undefined4 *)(piVar2 + 5));
      if (iVar1 != 0) {
        return piVar2;
      }
      piVar3 = (int *)*piVar2;
      local_4 = piVar2[1];
      piVar2 = piVar3;
    } while (local_4 != 0 || piVar3 != (int *)0x0);
  }
  return piVar3;
}



/* ==== FUN_1008_0904 @ 1008:0904 ==== 
 * signature: undefined __cdecl16far FUN_1008_0904(void)
 * body: 1008:0904-1008:095d
 */

undefined2 __cdecl16far FUN_1008_0904(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = LSTRCMPI(unaff_CS,param_1 + 0x104,param_2,0x70);
  if (iVar1 != 0) {
    iVar1 = LSTRCMPI(0x1030,param_1 + 0x104,param_2,0x74);
    if (iVar1 != 0) {
      iVar1 = LSTRCMPI(0x1030,param_1 + 0x104,param_2,0x7a);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}



/* ==== FUN_1008_095e @ 1008:095e ==== 
 * signature: undefined __cdecl16far FUN_1008_095e(void)
 * body: 1008:095e-1008:0a9b
 */

undefined2 __cdecl16far
FUN_1008_095e(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 in_DX;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  *(undefined4 *)(iVar4 + 0x23c) = 0;
  if ((param_4 & 0x2000) == 0) {
    iVar3 = FUN_1008_0194(iVar4,uVar5);
    if (iVar3 != 0) goto LAB_1008_09fa;
    in_DX = param_2;
    iVar3 = FUN_1008_0904(param_1 + 1,param_2);
    if (iVar3 == 0) {
      in_DX = uVar5;
      uVar2 = FUN_1008_0688(iVar4,uVar5,iVar4 + 6,uVar5);
      *(undefined2 *)(iVar4 + 0x23c) = uVar2;
      *(undefined2 *)(iVar4 + 0x23e) = in_DX;
    }
    if (*(long *)(iVar4 + 0x23c) != 0) goto LAB_1008_09fa;
    uVar2 = FUN_1008_08ba(iVar4,uVar5);
  }
  else {
    uVar2 = FUN_1008_0688(iVar4,uVar5,iVar4 + 6,uVar5);
  }
  *(undefined2 *)(iVar4 + 0x23c) = uVar2;
  *(undefined2 *)(iVar4 + 0x23e) = in_DX;
LAB_1008_09fa:
  if (*(long *)(iVar4 + 0x23c) != 0) {
    uVar2 = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0x23c) + 0x12);
    GLOBALGETATOMNAME(unaff_CS,0x104,param_1 + 0xc4,param_2);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x23c) + 0xe);
    uVar7 = param_2;
    LSTRCPY(0x1030,(int)uVar1,(int)((ulong)uVar1 >> 0x10),param_1 + 0x105);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x23c) + 10);
    uVar6 = param_2;
    LSTRCPY(0x1030,(int)uVar1,(int)((ulong)uVar1 >> 0x10),param_1 + 0x146);
    if ((param_4 & 0x2000) == 0) {
      iVar3 = FUN_1008_0904(param_1 + 0xc4,param_2,uVar6,uVar7,uVar2);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar4 + 0x23c) = 0;
      }
    }
  }
  if (*(long *)(iVar4 + 0x23c) != 0) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1008_0a9c @ 1008:0a9c ==== 
 * signature: undefined __cdecl16far FUN_1008_0a9c(void)
 * body: 1008:0a9c-1008:0b8f
 */

undefined2 __cdecl16far
FUN_1008_0a9c(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 local_410 [1024];
  undefined4 local_10;
  long local_c;
  undefined1 local_8 [2];
  undefined4 local_6;
  
  local_10 = 0;
  local_c = 0;
  *(undefined2 *)((int)param_3 + 2) = 0;
  *(undefined2 *)param_3 = 0;
  *(undefined2 *)((int)param_3 + 6) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  local_6 = GETFILEVERSIONINFOSIZE(unaff_CS,&local_10,unaff_SS,param_1);
  if (((local_6 != 0) && ((int)((ulong)local_6 >> 0x10) == 0)) && ((uint)local_6 < 0x401)) {
    iVar1 = GETFILEVERSIONINFO(0x1030,local_410,unaff_SS,(uint)local_6,0,0,param_1);
    if (iVar1 != 0) {
      uVar4 = VERQUERYVALUE(0x1030,local_8,unaff_SS,&local_c,unaff_SS,0x8a,0x1018,local_410);
      uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
      if (((int)uVar4 != 0) && (local_c != 0)) {
        uVar3 = (undefined2)((ulong)local_c >> 0x10);
        *param_3 = *(undefined4 *)((int)local_c + 8);
        param_3[1] = *(undefined4 *)((int)local_c + 0xc);
        iVar1 = FUN_1000_030a(param_1,param_2,0);
        if (iVar1 != -1) {
          local_6._2_2_ = iVar1;
          uVar3 = FUN_1000_010e();
          *(undefined2 *)(param_3 + 2) = uVar3;
          *(undefined2 *)((int)param_3 + 10) = uVar2;
          FUN_1000_02ba(0x1000,iVar1);
          return 1;
        }
      }
    }
  }
  return 0;
}



/* ==== FUN_1008_0b90 @ 1008:0b90 ==== 
 * signature: undefined __cdecl16far FUN_1008_0b90(void)
 * body: 1008:0b90-1008:0c18;1008:0c1a-1008:0c20
 */

undefined2 __cdecl16far
FUN_1008_0b90(undefined2 param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = param_4;
  GETWINDOWSDIRECTORY(unaff_CS,0x104,param_3);
  uVar3 = param_4;
  LSTRCAT(0x1030,0x8c,0x1018,param_3);
  uVar2 = param_4;
  LSTRCAT(0x1030,param_1,param_2,param_3);
  iVar1 = FUN_1000_070e(0x1030,param_3,param_4,0,uVar2,uVar3,uVar4);
  if (iVar1 == -1) {
    uVar4 = param_4;
    GETWINDOWSDIRECTORY(0x1000,0x104,param_3);
    uVar3 = param_4;
    LSTRCAT(0x1030,0x92,0x1018,param_3);
    uVar2 = param_4;
    LSTRCAT(0x1030,param_1,param_2,param_3);
    iVar1 = FUN_1000_070e(0x1030,param_3,param_4,0,uVar2,uVar3,uVar4);
    if (iVar1 == -1) {
      *param_3 = 0;
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_1008_0c22 @ 1008:0c22 ==== 
 * signature: undefined __cdecl16far FUN_1008_0c22(void)
 * body: 1008:0c22-1008:0cc0
 */

undefined2 __cdecl16far FUN_1008_0c22(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  long lVar2;
  long *plVar3;
  undefined4 local_a;
  long local_6;
  
  uVar1 = 0;
  local_a = 0;
  plVar3 = &local_6;
  lVar2 = Ordinal_217();
  if (lVar2 == 0) {
    local_a = 0x104;
    lVar2 = Ordinal_225(0x1030,&local_a);
    if (lVar2 == 0) {
      _WSPRINTF(0x1030,0x57fe,0x1020,0xce,0x1018,0xa6,0x1018,0x5902,0x1020,plVar3);
      lVar2 = Ordinal_217(0x1030,param_3,0x57fe,0x1020,2,0x8000);
      if (lVar2 == 0) {
        uVar1 = 1;
      }
    }
  }
  if (local_6 != 0) {
    Ordinal_220(0x1030,(int)local_6,(int)((ulong)local_6 >> 0x10));
  }
  return uVar1;
}



/* ==== FUN_1008_0cc2 @ 1008:0cc2 ==== 
 * signature: undefined __cdecl16far FUN_1008_0cc2(void)
 * body: 1008:0cc2-1008:0d9a
 */

undefined2 __cdecl16far FUN_1008_0cc2(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined2 local_a;
  undefined2 local_8;
  long local_6;
  
  uVar2 = 0;
  local_6 = 0;
  iVar1 = FUN_1008_0c22(param_1,&local_6);
  uVar3 = 0;
  if (iVar1 != 0) {
    local_a = 0x104;
    local_8 = 0;
    puVar5 = &local_a;
    lVar4 = Ordinal_225();
    uVar3 = uVar2;
    if (lVar4 == 0) {
      local_a = 0x104;
      local_8 = 0;
      lVar4 = Ordinal_225(0x1030,&local_a);
      if (lVar4 == 0) {
        local_a = 0x104;
        local_8 = 0;
        lVar4 = Ordinal_225(0x1030,&local_a);
        if ((lVar4 == 0) &&
           (iVar1 = FUN_1008_0b90(0x5a06,0x1020,param_2,param_3,puVar5), iVar1 != 0)) {
          uVar3 = 1;
        }
      }
    }
    if (local_6 != 0) {
      Ordinal_220(0x1030,local_6);
    }
  }
  return uVar3;
}



/* ==== FUN_1008_0d9c @ 1008:0d9c ==== 
 * signature: undefined __cdecl16far FUN_1008_0d9c(void)
 * body: 1008:0d9c-1008:0e6a;1008:0e6c-1008:0e7c;1008:0e7e-1008:0e9e;1008:0ea0-1008:0f4d
 */

undefined2 __cdecl16far
FUN_1008_0d9c(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint extraout_DX;
  uint uVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  int local_8;
  
  *(undefined4 *)((int)param_5 + 0xc) = 8;
  uVar12 = (undefined2)((ulong)*(undefined4 *)((int)param_5 + 8) >> 0x10);
  uVar9 = 0x1030;
  _WSPRINTF();
  local_8 = 5;
  while( true ) {
    uVar11 = (undefined2)((ulong)param_2 >> 0x10);
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    GETPRIVATEPROFILESTRING
              (uVar9,(int)param_1,uVar10,600,0x5c0e,0x1020,0x108,0x1018,(undefined1 *)&DAT_1020_5b0a
               ,0x1020,(int)param_2);
    uVar9 = 0x1000;
    uVar6 = extraout_DX;
    pbVar4 = (byte *)FUN_1000_0666(0x5c0e,0x1020,0x14,0x1020,uVar11,uVar12);
    uVar7 = uVar6 | (uint)pbVar4;
    if ((uVar7 != 0) || (local_8 == 0)) break;
    pcVar8 = (char *)&DAT_1020_5b0a;
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    pcVar8 = (undefined1 *)&DAT_1020_5b09 + ~uVar6;
    if (pcVar8 != (char *)&DAT_1020_5b0a) {
      do {
        if (*pcVar8 == '.') break;
        pcVar8 = pcVar8 + -1;
      } while (pcVar8 != (char *)&DAT_1020_5b0a);
    }
    *pcVar8 = '\0';
    local_8 = local_8 + -1;
  }
  if (uVar6 == 0 && pbVar4 == (byte *)0x0) {
    return 0;
  }
  bVar2 = *pbVar4;
  if (bVar2 == 0x73) {
LAB_1008_0ec0:
    *(undefined2 *)((int)param_5 + 0xc) = 2;
  }
  else {
    if (0x73 < bVar2) goto LAB_1008_0ed2;
    if (bVar2 == 0x53) goto LAB_1008_0ec0;
    if ((char)bVar2 < 'T') {
      cVar3 = bVar2 + 0xba;
    }
    else {
      cVar3 = bVar2 + 0x9a;
    }
    if (cVar3 == '\0') {
      *(undefined2 *)((int)param_5 + 0xc) = 4;
    }
    else {
      if (cVar3 != '\x05') goto LAB_1008_0ed2;
      *(undefined2 *)((int)param_5 + 0xc) = 1;
    }
  }
  *(undefined2 *)((int)param_5 + 0xe) = 0;
LAB_1008_0ed2:
  pcVar8 = (char *)FUN_1000_0666(0,0x14,0x1020,uVar11,uVar12);
  uVar6 = uVar7 | (uint)pcVar8;
  if (uVar6 != 0) {
    if ((*pcVar8 == 'N') || (*pcVar8 == 'n')) {
      *(byte *)((int)param_5 + 0xd) = *(byte *)((int)param_5 + 0xd) | 2;
    }
    iVar5 = FUN_1000_0666(0,0x14,0x1020,uVar11);
    if (uVar6 != 0 || iVar5 != 0) {
      GETPRIVATEPROFILESTRING
                (0x1000,(int)param_1,uVar10,0x1000,(int)param_5 + 0x10,param_5._2_2_,0x108,0x1018,
                 iVar5,uVar6,0x10a);
      *(byte *)((int)param_5 + 0xd) = *(byte *)((int)param_5 + 0xd) | 1;
    }
  }
  return 1;
}



/* ==== FUN_1008_0f4e @ 1008:0f4e ==== 
 * signature: undefined __cdecl16far FUN_1008_0f4e(void)
 * body: 1008:0f4e-1008:0fb3
 */

undefined2 __cdecl16far
FUN_1008_0f4e(ulong *param_1,undefined2 param_2,ulong *param_3,undefined2 param_4)

{
  if (*param_3 < *param_1) {
    return 0;
  }
  if (*param_3 <= *param_1) {
    if (param_3[1] < param_1[1]) {
      return 0;
    }
    if (param_3[1] <= param_1[1]) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1008_0fb4 @ 1008:0fb4 ==== 
 * signature: undefined __cdecl16far FUN_1008_0fb4(void)
 * body: 1008:0fb4-1008:101a
 */

undefined2 __cdecl16far FUN_1008_0fb4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  iVar1 = iVar1 + param_1 + -4;
  iVar2 = LSTRCMPI(0x1030,0x112,0x1018,iVar1);
  if (iVar2 != 0) {
    iVar2 = LSTRCMPI(0x1030,0x118,0x1018,iVar1);
    if (iVar2 != 0) {
      iVar1 = LSTRCMPI(0x1030,0x11e,0x1018,iVar1);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}



/* ==== FUN_1008_101c @ 1008:101c ==== 
 * signature: undefined __stdcall16far FUN_1008_101c(void)
 * body: 1008:101c-1008:10ec
 */

undefined2 __stdcall16far FUN_1008_101c(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 local_111a [1028];
  undefined1 local_10a [260];
  undefined4 *local_6;
  
  if ((*(byte *)(param_2 + 0xf) & 0x18) == 0) {
    FUN_1010_0039();
    local_6 = (undefined4 *)((undefined4 *)param_1)[1];
    LSTRCPY(0x1010,*param_1,local_10a);
    LSTRCAT(0x1030,0x8a,0x1018,local_10a);
    uVar8 = *(undefined2 *)(param_2 + 6);
    uVar7 = Ordinal_208(0x1030,uVar8,local_10a);
    LSTRCAT(0x1030,uVar7,uVar8);
    iVar3 = FUN_1008_0fb4(local_10a);
    if (iVar3 != 0) {
      puVar4 = local_10a;
      FUN_1008_0a9c(puVar4);
      iVar3 = FUN_1008_0f4e(local_6,local_111a);
      if ((iVar3 == 0) && (puVar4 == (undefined1 *)0x1)) {
        puVar5 = local_111a;
        puVar6 = (undefined4 *)local_6;
        for (iVar3 = 0x404; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar1;
        }
      }
    }
  }
  return 0;
}



/* ==== FUN_1008_10ee @ 1008:10ee ==== 
 * signature: undefined __cdecl16far FUN_1008_10ee(void)
 * body: 1008:10ee-1008:1198;1008:119a-1008:11c2
 */

undefined2 __cdecl16far
FUN_1008_10ee(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_c;
  undefined4 *local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_1e = 0;
  puVar4 = (undefined4 *)&local_1c;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  local_c = param_4;
  local_8 = param_5;
  local_6 = param_6;
  *param_5 = 0;
  param_5[1] = 0;
  iVar3 = Ordinal_211();
  if (iVar3 == 0) {
    local_1e = 2;
    local_1c = 0;
    local_1a = 0;
    local_18 = 0;
    local_16 = 0;
    local_12 = 0;
    iVar3 = Ordinal_200(0x1030,&local_1e);
    if (iVar3 == 0) {
      uVar10 = 1;
      iVar5 = iVar3;
      iVar6 = iVar3;
      iVar7 = iVar3;
      iVar8 = iVar3;
      iVar9 = iVar3;
      uVar11 = local_4;
      iVar2 = Ordinal_110();
      if (iVar2 == 0) {
        puVar4 = &local_c;
        Ordinal_203();
        Ordinal_201(0x1030,0,0,puVar4);
        Ordinal_4(0x1030,local_4);
        return 1;
      }
      Ordinal_201(0x1030,0,0,iVar3,iVar5,iVar6,iVar7,iVar8,iVar9,uVar10,param_3,uVar11);
    }
  }
  return 0;
}



/* ==== FUN_1008_11c4 @ 1008:11c4 ==== 
 * signature: undefined __stdcall16far FUN_1008_11c4(void)
 * body: 1008:11c4-1008:134a
 */

undefined2 __stdcall16far
FUN_1008_11c4(undefined4 *param_1,uint param_2,int param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  uint uVar6;
  undefined2 unaff_SS;
  undefined1 local_111e [12];
  undefined4 local_1112;
  undefined1 local_110e [4096];
  undefined1 local_10e [262];
  undefined2 local_8;
  undefined4 *local_6;
  uint local_4;
  
  if ((*(byte *)(param_3 + 0xf) & 0x18) == 0) {
    FUN_1010_0039();
    local_4 = param_2;
    Ordinal_202(0x1010,0,local_10e);
    uVar5 = extraout_DX;
    iVar2 = FUN_1008_0fb4(local_10e);
    if (iVar2 != 0) {
      iVar2 = FUN_1008_0a9c(local_10e);
      if (iVar2 != 0) {
        local_6 = param_1;
        uVar3 = FUN_1008_00ca(local_10e);
        uVar1 = *(undefined4 *)((int)*param_1 + 0x23c);
        local_8 = uVar5;
        iVar2 = FUN_1008_0d9c(param_1 + 0x1c8,local_4,*(undefined4 *)((int)uVar1 + 0x24),uVar3,uVar5
                              ,local_111e);
        if (iVar2 == 0) {
          FUN_1008_0d9c(param_1 + 0x1c8,local_4,0x124,0x1018,uVar3,local_8,local_111e);
        }
        iVar2 = FUN_1010_002a();
        if (iVar2 == 0) {
          local_1112 = local_1112 | 0x200000;
        }
        else {
          local_1112 = local_1112 | 0x100000;
          uVar6 = local_4;
          uVar4 = FUN_1008_0f4e(local_111e);
          local_1112 = CONCAT22(local_1112._2_2_ | uVar6,(uint)local_1112 | uVar4);
        }
        FUN_1010_0039(0x1010,local_111e);
        param_1[0x60d] = param_1[0x60d] | local_1112;
        if ((local_1112 & 0x100) != 0) {
          LSTRCAT(0x1010,local_110e,unaff_SS,param_1 + 0x60e);
          LSTRCAT(0x1030,0x130,0x1018,param_1 + 0x60e);
        }
      }
    }
  }
  return 0;
}



/* ==== FUN_1008_134c @ 1008:134c ==== 
 * signature: undefined __cdecl16far FUN_1008_134c(void)
 * body: 1008:134c-1008:140a;1008:140c-1008:144a
 */

undefined2 __cdecl16far FUN_1008_134c(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  code *pcVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  local_4 = 0;
  local_16 = 0;
  puVar4 = (undefined4 *)&local_14;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  FUN_1010_0039();
  iVar3 = Ordinal_211(0x1010,0,&local_4);
  if (iVar3 == 0) {
    local_16 = 2;
    local_14 = 0;
    local_12 = 0;
    local_10 = 0;
    local_e = 0;
    local_a = 0;
    iVar3 = Ordinal_200(0x1030,&local_16);
    if (iVar3 == 0) {
      iVar3 = param_1 + 0x108;
      uVar10 = 0x10000;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      uVar5 = param_2;
      uVar11 = local_4;
      iVar2 = Ordinal_110();
      if (iVar2 == 0) {
        pcVar6 = FUN_1008_11c4;
        Ordinal_203();
        Ordinal_201(0x1030,0,0,param_1,param_2,pcVar6,uVar7,uVar8,uVar9,uVar10,iVar3,uVar5,uVar11);
        uVar5 = local_4;
        Ordinal_4();
        FUN_1010_0039(0x1030,0,0,0,0,0x3ec,uVar5);
        return 0;
      }
      Ordinal_201(0x1030,0,0);
    }
  }
  return 0xffff;
}



/* ==== FUN_1008_144c @ 1008:144c ==== 
 * signature: undefined __cdecl16far FUN_1008_144c(void)
 * body: 1008:144c-1008:147f
 */

undefined2 __cdecl16far FUN_1008_144c(void)

{
  int iVar1;
  undefined1 local_a [4];
  long local_6;
  
  iVar1 = FUN_1008_004e(local_a);
  if ((iVar1 == 0) && (local_6 == 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1008_1480 @ 1008:1480 ==== 
 * signature: undefined __cdecl16far FUN_1008_1480(void)
 * body: 1008:1480-1008:14bc;1008:14be-1008:1524;1008:1526-1008:1686;1008:1688-1008:16ce;1008:16d0-1008:17c6;1008:17c8-1008:183c;1008:183e-1008:18dd
 */

undefined2 __cdecl16far
FUN_1008_1480(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  undefined4 local_c;
  uint local_4;
  
  uVar9 = *param_1;
  iVar3 = FUN_1008_10ee(param_1 + 0xc4,param_2,param_1 + 0x105,param_2,param_1 + 0x187,param_2,
                        param_1 + 0x209,param_2);
  if (iVar3 == 0) {
    return 0;
  }
  if ((param_1[0x209] == 0) && (param_1[0x20a] == 0)) {
    return 0;
  }
  FUN_1008_134c(param_1,param_2);
  uVar14 = 0x13a6;
  uVar13 = 0x1020;
  uVar12 = 0x5e66;
  uVar11 = 1000;
  FUN_1010_0034();
  iVar3 = (int)uVar9;
  uVar6 = (undefined2)((ulong)uVar9 >> 0x10);
  uVar10 = uVar6;
  iVar4 = LSTRCMPI(0x1010,0x132,0x1018,iVar3 + 0x20e);
  if (iVar4 == 0) {
    FUN_1010_0034(0x1030,600,0,0x624e,0x1020,0x1393,0);
    *(byte *)((int)param_1 + 0x1835) = *(byte *)((int)param_1 + 0x1835) | 0x10;
  }
  else {
    uVar8 = uVar6;
    iVar4 = LSTRCMPI(0x1030,0x13a,0x1018,iVar3 + 0x20e);
    if (iVar4 == 0) {
      FUN_1010_0034(0x1030,600,0,0x624e,0x1020,0x1394,0,uVar8,uVar10,uVar11,uVar12,uVar13,uVar14);
      *(byte *)((int)param_1 + 0x1835) = *(byte *)((int)param_1 + 0x1835) | 0x20;
    }
    else {
      FUN_1010_0034(0x1030,600,0,0x624e,0x1020,0x1395,0,uVar8,uVar10,uVar11,uVar12,uVar13,uVar14);
    }
  }
  iVar4 = FUN_1008_144c(iVar3,uVar6);
  if (iVar4 == 0) {
    uVar13 = 0x13a2;
    uVar8 = 0;
    uVar12 = 0x1020;
    uVar10 = 0x64a6;
    uVar9 = 600;
    FUN_1010_0034();
  }
  else {
    uVar13 = 0x13a1;
    uVar8 = 0;
    uVar12 = 0x1020;
    uVar10 = 0x64a6;
    uVar9 = 600;
    FUN_1010_0034();
    *(byte *)((int)param_1 + 0x1835) = *(byte *)((int)param_1 + 0x1835) | 8;
  }
  if ((*(byte *)((int)param_1 + 0x1835) & 2) == 0) {
    uVar11 = 0x13ac;
  }
  else {
    uVar11 = 0x13ad;
  }
  FUN_1010_0034(0x1010,600,0x66fe,0x1020,uVar11,uVar9,uVar10,uVar12,uVar13,uVar8);
  _WSPRINTF(0x1010,0x3fa,0x1020,0x5e66,0x1020,0x624e,0x1020,iVar3 + 6,uVar6,0x64a6,0x1020);
  if (((*(uint *)((int)param_1 + 0x1836) & 0x10) == 0) ||
     ((*(uint *)((int)param_1 + 0x1836) & 6) == 0)) {
    if ((*(byte *)(param_1 + 0x60d) & 1) == 0) {
      if ((*(byte *)(param_1 + 0x60d) & 4) == 0) {
        if ((*(byte *)(param_1 + 0x60d) & 2) == 0) {
          pcVar5 = (char *)&DAT_1020_03fa;
          uVar7 = 0xffff;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar1 = pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (*pcVar1 != '\0');
          uVar12 = 0;
          FUN_1010_0034(0x1030,0x1000,0,~uVar7 + 0x3f9,0x1020,0x1398,0);
          local_4 = 0x134;
          *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) & 0xf0;
          *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) | 8;
        }
        else {
          pcVar5 = (char *)&DAT_1020_03fa;
          uVar7 = 0xffff;
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar1 = pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (*pcVar1 != '\0');
          uVar12 = 0;
          FUN_1010_0034(0x1030,0x1000,0,~uVar7 + 0x3f9,0x1020,0x1396,0);
          if ((*(byte *)((int)param_1 + 0x1835) & 1) == 0) {
            local_4 = 0x24;
          }
          else {
            local_4 = 0x124;
          }
          *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) & 0xf0;
          *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) | 2;
        }
      }
      else {
        pcVar5 = (char *)&DAT_1020_03fa;
        uVar7 = 0xffff;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar1 = pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar1 != '\0');
        uVar12 = 0;
        FUN_1010_0034(0x1030,0x1000,0,~uVar7 + 0x3f9,0x1020,0x139a,0);
        local_4 = 0x30;
        *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) & 0xf0;
        *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) | 4;
      }
      uVar13 = 0x1010;
      if ((*(byte *)((int)param_1 + 0x1835) & 1) != 0) {
        pcVar5 = (char *)&DAT_1020_03fa;
        uVar7 = 0xffff;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar1 = pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar1 != '\0');
        FUN_1010_0034(0x1010,0x1000,0,~uVar7 + 0x3f9,0x1020,0x13ae,0);
        uVar12 = 0x1020;
        uVar13 = 0x1030;
        LSTRCAT(0x1010,param_1 + 0x60e,param_2,0x3fa);
      }
      uVar10 = 0x1020;
      uVar8 = 0x1030;
      LSTRCAT(uVar13,0x66fe,0x1020,0x3fa);
      goto LAB_1008_17b0;
    }
    pcVar5 = (char *)&DAT_1020_03fa;
    uVar7 = 0xffff;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    uVar12 = 0;
    uVar10 = 0x1000;
    FUN_1010_0034(0x1030,0x1000,0,~uVar7 + 0x3f9,0x1020,0x1397,0);
    local_4 = 0x30;
  }
  else {
    pcVar5 = (char *)&DAT_1020_03fa;
    uVar7 = 0xffff;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    uVar12 = 0;
    uVar10 = 0x1000;
    FUN_1010_0034(0x1030,0x1000,0,~uVar7 + 0x3f9,0x1020,0x1399,0);
    local_4 = 0x40;
  }
  uVar8 = 0x1010;
  *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) & 0xf0;
  *(byte *)(param_1 + 0x60d) = *(byte *)(param_1 + 0x60d) | 1;
LAB_1008_17b0:
  if (((byte)local_4 & 0xf) == 4) {
    if ((local_4 & 0xf00) == 0) {
      uVar13 = 0x13a3;
    }
    else {
      uVar13 = 0x13a4;
    }
  }
  else {
    uVar13 = 0x13a5;
  }
  FUN_1010_0034(uVar8,600,0x6956,0x1020,uVar13,0,uVar10,uVar12);
  uVar10 = 0x1020;
  LSTRCAT(0x1010,0x6956,0x1020,0x3fa);
  local_c = (byte *)CONCAT22(param_2,param_1 + 0x60d);
  iVar4 = FUN_1010_0039(0x1030,param_1 + 0x60d,param_2,CONCAT22(uVar6,iVar3 + 6),0x3fa,0x1020,
                        local_4,0,0xb,uVar10);
  bVar2 = *local_c & 0xf;
  if (bVar2 != 1) {
    if (bVar2 != 2) {
      if (bVar2 == 4) {
        iVar4 = 6;
      }
      else if (bVar2 != 8) {
        return 0;
      }
    }
    if ((((param_4 & 2) == 0) && (iVar4 == 6)) && ((*(byte *)((int)param_1 + 0x1835) & 1) != 0)) {
      FUN_1010_0034(0x1010,1000,0,0x5e66,0x1020,0x13a8,0);
      _WSPRINTF(0x1010,0x3fa,0x1020,0x5e66,0x1020,iVar3 + 6,uVar6,param_1 + 0x60e,param_2);
      uVar12 = 0x1020;
      LSTRCAT(0x1030,0x66fe,0x1020,0x3fa);
      uVar10 = 0x1020;
      LSTRCAT(0x1030,0x6956,0x1020,0x3fa);
      iVar4 = FUN_1010_0039(0x1030,0,iVar3 + 6,uVar6,0x3fa,0x1020,local_4,0,0x3e9,uVar10,uVar12);
    }
    if ((iVar4 == 6) || (iVar4 == 1)) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1008_18de @ 1008:18de ==== 
 * signature: undefined __cdecl16far FUN_1008_18de(void)
 * body: 1008:18de-1008:1916
 */

bool __cdecl16far FUN_1008_18de(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = GETSYSTEMDIRECTORY(unaff_CS,0x104,param_2);
  if (iVar1 != 0) {
    LSTRCAT(0x1030,0x140,0x1018,param_2);
    LSTRCAT(0x1030,param_1,param_2);
  }
  return iVar1 != 0;
}



/* ==== FUN_1008_1918 @ 1008:1918 ==== 
 * signature: undefined __cdecl16far FUN_1008_1918(void)
 * body: 1008:1918-1008:1a04
 */

undefined2 __cdecl16far FUN_1008_1918(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  ulong *puVar5;
  ulong local_248;
  undefined2 local_244 [20];
  undefined1 local_21c [274];
  undefined1 local_10a [260];
  undefined4 local_6;
  
  local_248 = 0;
  puVar4 = local_244;
  for (iVar3 = 0x9d; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  _WSPRINTF();
  puVar5 = &local_248;
  local_6 = Ordinal_413();
  uVar2 = (undefined2)local_6;
  if (local_6 != -1) {
    do {
      iVar3 = LSTRCMP(0x1030,0x154,0x1018,local_21c);
      if (iVar3 != 0) {
        iVar3 = LSTRCMP(0x1030,0x156,0x1018,local_21c);
        if (iVar3 != 0) {
          _WSPRINTF(0x1030,local_10a);
          if ((local_248 & 0x10) == 0) {
            Ordinal_146(0x1030,local_10a);
          }
          else {
            FUN_1008_1918(local_10a);
          }
        }
      }
      iVar3 = Ordinal_414(0x1030,&local_248);
    } while (iVar3 != 0);
    Ordinal_415(0x1030,uVar2,local_6._2_2_);
  }
  Ordinal_145(0x1030,param_1,puVar5);
  return 1;
}



/* ==== FUN_1008_1a06 @ 1008:1a06 ==== 
 * signature: undefined __cdecl16far FUN_1008_1a06(void)
 * body: 1008:1a06-1008:1b30;1008:1b32-1008:1d07
 */

undefined2 __cdecl16far
FUN_1008_1a06(undefined4 param_1,undefined2 param_2,undefined2 param_3,ulong param_4,int param_5,
             int param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_412 [1024];
  undefined1 local_12 [4];
  undefined2 local_e;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_8 = 0;
  if (param_6 != 0 || param_5 != 0) {
    do {
      uVar3 = 0x1010;
      FUN_1010_0039(unaff_CS,0,0,0,0,0,0,0);
      iVar2 = FUN_1008_144c(param_5,param_6);
      if (iVar2 == param_7) {
        uVar9 = (undefined2)((ulong)param_1 >> 0x10);
        uVar3 = 0x1030;
        uVar6 = uVar9;
        iVar2 = LSTRCMPI();
        if (iVar2 == 0) {
          FUN_1008_0740(param_5,param_6,uVar6);
        }
        uVar6 = param_3;
        if ((param_4 & 0x20000000) == 0) {
          uVar3 = GLOBALADDATOM(0x1030,param_2);
          *(undefined2 *)(param_5 + 0x240) = uVar3;
        }
        else {
          iVar2 = FUN_1008_26f2();
          if (iVar2 == 0) goto LAB_1008_1ceb;
          uVar3 = GLOBALADDATOM(0x1030,param_2);
          *(undefined2 *)(param_5 + 0x240) = uVar3;
          LSTRCPY();
        }
        *(byte *)(param_5 + 0x231) = *(byte *)(param_5 + 0x231) | 2;
        uVar3 = uVar9;
        iVar2 = LSTRCMPI();
        if (iVar2 == 0) {
          local_6 = FUN_1008_07d8(param_5,param_6,local_12);
          local_4 = Ordinal_300(0x1030,param_5,param_6,uVar3,uVar6);
          if (local_6 != 0) {
            FUN_1008_0876(param_5,param_6,local_12._0_2_,local_12._2_2_,local_412);
          }
        }
        else {
          local_4 = Ordinal_300(0x1030,param_5,param_6,uVar3,uVar6);
        }
        uVar3 = 0x1030;
        if ((local_4 == 0) && (*(long *)(param_5 + 0x234) != 0)) {
          DAT_1020_87e2 = 0;
          DAT_1020_87e6 = 0;
          DAT_1020_6fb0 = param_6;
          uVar10 = 0x1020;
          DAT_1020_6fae = param_5;
          LSTRCPY();
          uVar8 = 0x1020;
          LSTRCPY(0x1030,param_2,param_3,0x76ce);
          uVar7 = 0x1020;
          LSTRCAT();
          uVar6 = 0x1020;
          uVar3 = 0x1030;
          LSTRCAT(0x1030,0x15a,0x1018,0x76ce);
          iVar2 = FUN_1008_0cc2(param_5,param_6,0x6fb2,0x1020,uVar6,uVar7,uVar8,uVar10);
          if ((iVar2 != 0) &&
             (iVar2 = FUN_1008_095e((undefined2 *)&DAT_1020_6fae,0x1020,param_4), iVar2 != 0)) {
            uVar3 = 0x1010;
            FUN_1010_0039(0x1030,0,0,0,0,0,0,0);
            if ((((param_4 & 0x20000000) != 0) ||
                (iVar2 = FUN_1008_1480((undefined2 *)&DAT_1020_6fae,0x1020,(int)param_4,
                                       param_4._2_2_), iVar2 != 0)) && ((param_4 & 0x20000) == 0)) {
              FUN_1010_0039(0x1010,0,0,0,0,0,0,0);
              if (((param_4 & 0x20000000) == 0) && ((DAT_1020_87e2 & 0x200) == 0)) {
                FUN_1008_26a4((undefined2 *)&DAT_1020_6fae,0x1020);
              }
              uVar3 = uVar9;
              uVar4 = LSTRCMPI(0x1010,0x132,0x1018,(int)param_1);
              uVar6 = (undefined2)((ulong)uVar4 >> 0x10);
              if (((int)uVar4 == 0) && ((param_4 & 0x20000000) == 0)) {
                local_a = FUN_1008_1f5e(param_5,param_6,uVar3);
                uVar3 = FUN_1008_1ff8(param_5,param_6,0x6bae,0x1020);
                _local_e = CONCAT22(uVar6,uVar3);
              }
              FUN_1010_0039(0x1030,0,0,0,0,0,0,0);
              Ordinal_508(0x1010,param_2,param_3,1);
              uVar3 = 2;
              iVar2 = param_5;
              iVar5 = param_6;
              Ordinal_308();
              local_8 = 1;
              FUN_1010_0039(0x1030,0,0,0,0,0,iVar2,iVar5,uVar3);
              uVar3 = 0x1030;
              iVar2 = LSTRCMPI(0x1010,0x132,0x1018,(int)param_1);
              if ((iVar2 == 0) && ((param_4 & 0x20000000) == 0)) {
                FUN_1008_21a6(param_5,param_6,0x6bae,0x1020,(int)_local_e,
                              (int)((ulong)_local_e >> 0x10),uVar9);
                FUN_1008_1ede(param_5,param_6,local_a);
              }
            }
          }
        }
      }
LAB_1008_1ceb:
      piVar1 = (int *)(param_5 + 2);
      param_6 = *(int *)(param_5 + 4);
      param_5 = *piVar1;
      unaff_CS = uVar3;
    } while (param_6 != 0 || *piVar1 != 0);
  }
  return local_8;
}



/* ==== FUN_1008_1d08 @ 1008:1d08 ==== 
 * signature: undefined __cdecl16far FUN_1008_1d08(void)
 * body: 1008:1d08-1008:1dc6
 */

uint __cdecl16far FUN_1008_1d08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 local_c;
  uint local_8;
  int local_4;
  
  local_c = 0;
  puVar9 = &local_c;
  uVar6 = 0;
  local_8 = 0;
  uVar5 = 0;
  uVar7 = (undefined2)param_1;
  uVar8 = param_1._2_2_;
  iVar2 = Ordinal_304();
  if ((iVar2 == 0) && (local_c != 0)) {
    uVar3 = FUN_1008_1a06((undefined2)param_1,param_1._2_2_,param_2,param_3,(int)local_c,
                          (int)((ulong)local_c >> 0x10),0,uVar5,uVar6,uVar7,uVar8,puVar9);
    uVar4 = uVar3;
    if ((-1 < (int)uVar3) &&
       (uVar4 = FUN_1008_1a06(param_1,param_2,param_3,(int)local_c,(int)((ulong)local_c >> 0x10),1,
                              uVar5,uVar6,uVar7,uVar8,puVar9), -1 < (int)uVar4)) {
      uVar4 = uVar3 | uVar4;
    }
    local_4 = local_c._2_2_;
    iVar2 = (int)local_c;
    uVar3 = uVar4;
    if (local_c._2_2_ != 0 || (int)local_c != 0) {
      do {
        local_8 = uVar3;
        GLOBALDELETEATOM(0x1030,*(undefined2 *)(iVar2 + 0x240));
        piVar1 = (int *)(iVar2 + 2);
        local_4 = *(int *)(iVar2 + 4);
        iVar2 = *piVar1;
        uVar3 = local_8;
      } while (local_4 != 0 || *piVar1 != 0);
    }
    Ordinal_305(0x1030,(int)local_c,(int)((ulong)local_c >> 0x10));
    return uVar4;
  }
  return 0;
}



/* ==== DSETUPINSTALLDEVICEDRIVER @ 1008:1dc8 ==== 
 * signature: undefined __stdcall16far DSETUPINSTALLDEVICEDRIVER(void)
 * body: 1008:1dc8-1008:1e8e
 */

uint __stdcall16far DSETUPINSTALLDEVICEDRIVER(ulong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  FUN_1008_18de(param_3,0x97e6,0x1020,0x1020);
  if ((param_1 & 0x20000000) != 0) {
    param_2 = 0x102097e6;
  }
  puVar5 = (undefined4 *)&DAT_1020_98ea;
  for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = 0;
  }
  Ordinal_38();
  Ordinal_508(0x1030,param_2,1);
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  uVar2 = FUN_1008_1d08((int)param_3,uVar6,(int)param_2,uVar7,(int)param_1,param_1._2_2_);
  uVar3 = uVar2;
  if (((-1 < (int)uVar2) && (iVar4 = LSTRCMPI(0x1030,0x13a,0x1018,(int)param_3), iVar4 == 0)) &&
     (uVar3 = FUN_1008_1d08(0x166,0x1018,(int)param_2,uVar7,(int)param_1,param_1._2_2_,uVar6),
     -1 < (int)uVar3)) {
    uVar3 = uVar2 | uVar3;
  }
  if ((param_1 & 0x20000000) != 0) {
    FUN_1008_1918(0x97e6,0x1020);
  }
  Ordinal_508(0x1030,(undefined4 *)&DAT_1020_98ea,0x1020,1);
  return uVar3;
}



/* ==== EXECUTEINF @ 1008:1e90 ==== 
 * signature: undefined __stdcall16far EXECUTEINF(void)
 * body: 1008:1e90-1008:1eb4;1008:1eb6-1008:1edc
 */

bool __stdcall16far EXECUTEINF(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 local_4;
  
  puVar2 = &local_4;
  iVar1 = Ordinal_2();
  if (iVar1 != 0) {
    return false;
  }
  iVar1 = Ordinal_101(0x1030,0x7f,0x172,0x1018,local_4,puVar2);
  Ordinal_4(0x1030,local_4);
  return iVar1 == 0;
}



/* ==== FUN_1008_1ede @ 1008:1ede ==== 
 * signature: undefined __cdecl16far FUN_1008_1ede(void)
 * body: 1008:1ede-1008:1f5c
 */

void __cdecl16far FUN_1008_1ede(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_14 [10];
  undefined4 local_a [2];
  
  if (param_3 != -2) {
    iVar1 = Ordinal_319();
    if (iVar1 == 0) {
      lVar2 = Ordinal_217(0x1030,local_a);
      if (lVar2 == 0) {
        _WSPRINTF();
        puVar4 = local_14;
        uVar3 = 0;
        Ordinal_226();
        Ordinal_220(0x1030,local_a[0],uVar3,puVar4);
      }
      Ordinal_220(0x1030,(int)local_a[1],(int)((ulong)local_a[1] >> 0x10));
    }
  }
  return;
}



/* ==== FUN_1008_1f5e @ 1008:1f5e ==== 
 * signature: undefined __cdecl16far FUN_1008_1f5e(void)
 * body: 1008:1f5e-1008:1ff6
 */

undefined2 __cdecl16far FUN_1008_1f5e(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char local_1c [14];
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar2 = 0xfffe;
  iVar1 = Ordinal_319();
  if (iVar1 == 0) {
    puVar6 = &local_a;
    lVar4 = Ordinal_217();
    if (lVar4 == 0) {
      local_e = 10;
      local_1c[0] = '\0';
      puVar5 = &local_e;
      uVar3 = 0x1030;
      Ordinal_225();
      if ((local_1c[0] == '-') || (('/' < local_1c[0] && (local_1c[0] < ':')))) {
        uVar3 = 0x1000;
        uVar2 = thunk_FUN_1000_0e90(local_1c);
      }
      Ordinal_220(uVar3,local_a,puVar5);
    }
    Ordinal_220(0x1030,local_6,puVar6);
  }
  return uVar2;
}



/* ==== FUN_1008_1ff8 @ 1008:1ff8 ==== 
 * signature: undefined __cdecl16far FUN_1008_1ff8(void)
 * body: 1008:1ff8-1008:2026;1008:2028-1008:204a;1008:204c-1008:2166;1008:2168-1008:21a4
 */

undefined2 __cdecl16far
FUN_1008_1ff8(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char local_38 [18];
  undefined4 local_26;
  undefined4 local_22 [3];
  undefined1 local_16 [4];
  undefined4 local_12;
  long local_e;
  long local_a;
  long local_6;
  
  local_e = 0;
  *param_3 = '\0';
  iVar2 = Ordinal_319();
  if (iVar2 == 0) {
    lVar4 = Ordinal_217();
    if (lVar4 == 0) {
      local_a = 0;
      do {
        lVar4 = Ordinal_216();
        if (lVar4 != 0) {
LAB_1008_218a:
          Ordinal_220();
          Ordinal_220();
          return (undefined2)local_e;
        }
        lVar4 = Ordinal_217(0x1030,local_22);
        if (lVar4 == 0) {
          local_6 = 0;
          while( true ) {
            lVar4 = Ordinal_216();
            if (lVar4 != 0) break;
            lVar4 = Ordinal_217(0x1030,&local_26);
            if (lVar4 == 0) {
              local_12 = 10;
              local_38[0] = '\0';
              uVar11 = 0x1018018e;
              uVar10 = 0;
              puVar9 = (undefined1 *)CONCAT22(unaff_SS,local_16);
              pcVar8 = (char *)CONCAT22(unaff_SS,local_38);
              puVar7 = (undefined4 *)CONCAT22(unaff_SS,&local_12);
              uVar12 = local_26;
              Ordinal_225();
              if (('/' < local_38[0]) && (local_38[0] < ':')) {
                LSTRCAT();
                LSTRCAT(0x1030,0x8a,0x1018,param_3);
                uVar6 = param_4;
                LSTRCAT();
                do {
                  pcVar3 = param_3 + 1;
                  pcVar1 = param_3;
                  param_3 = pcVar3;
                } while (*pcVar1 != '\0');
                uVar5 = param_4;
                LSTRCAT(0x1030,local_38,unaff_SS,pcVar3);
                do {
                  param_3 = pcVar3 + 1;
                  pcVar1 = pcVar3;
                  pcVar3 = param_3;
                } while (*pcVar1 != '\0');
                local_e = local_e + 1;
                if (local_e == 0x32) {
                  Ordinal_220();
                  Ordinal_220(0x1030,local_22[0],local_26,uVar5,uVar6);
                  goto LAB_1008_218a;
                }
              }
              Ordinal_220(0x1030,local_26,puVar7,pcVar8,puVar9,uVar10,uVar11,uVar12);
            }
            local_6 = local_6 + 1;
          }
          Ordinal_220();
        }
        local_a = local_a + 1;
      } while( true );
    }
    Ordinal_220();
  }
  return 0;
}



/* ==== FUN_1008_21a6 @ 1008:21a6 ==== 
 * signature: undefined __cdecl16far FUN_1008_21a6(void)
 * body: 1008:21a6-1008:2269
 */

void __cdecl16far
FUN_1008_21a6(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,ulong param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined2 uVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  ulong local_6;
  
  iVar2 = Ordinal_319();
  if (iVar2 == 0) {
    puVar14 = &local_12;
    lVar5 = Ordinal_217();
    if (lVar5 == 0) {
      local_6 = 0;
      if ((param_5._2_2_ != 0) || ((int)param_5 != 0)) {
        do {
          lVar5 = Ordinal_217();
          if (lVar5 != 0) break;
          do {
            pcVar4 = param_3 + 1;
            pcVar1 = param_3;
            param_3 = pcVar4;
          } while (*pcVar1 != '\0');
          uVar12 = 0x1018;
          uVar11 = 0x18e;
          uVar10 = 0;
          uVar9 = 1;
          uVar6 = param_4;
          pcVar7 = pcVar4;
          uVar8 = param_4;
          uVar13 = local_e;
          iVar2 = LSTRLEN(0x1030,pcVar4);
          iVar3 = iVar2 >> 0xf;
          Ordinal_226();
          do {
            param_3 = pcVar4 + 1;
            pcVar1 = pcVar4;
            pcVar4 = param_3;
          } while (*pcVar1 != '\0');
          Ordinal_220(0x1030,local_e,iVar2,iVar3,uVar6,pcVar7,uVar8,uVar9,uVar10,uVar11,uVar12,
                      uVar13);
          local_6 = local_6 + 1;
        } while (local_6 < param_5);
      }
      Ordinal_220(0x1030,local_12,puVar14);
    }
    Ordinal_220(0x1030,local_a,puVar14);
  }
  return;
}



/* ==== FUN_1008_226a @ 1008:226a ==== 
 * signature: undefined __cdecl16far FUN_1008_226a(void)
 * body: 1008:226a-1008:2303
 */

undefined2 __cdecl16far
FUN_1008_226a(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined2 param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined1 local_10a [262];
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  GETPRIVATEPROFILESTRING
            (unaff_CS,(int)param_1,uVar7,0x1000,(undefined1 *)&DAT_1020_99ee,0x1020,0x108,0x1018,0,0
             ,param_2);
  pcVar5 = (char *)&DAT_1020_99ee;
  local_4 = 0x1020;
  cVar2 = DAT_1020_99ee;
  do {
    if (cVar2 == '\0') {
      return 0;
    }
    GETPRIVATEPROFILESTRING
              (0x1030,(int)param_1,uVar7,0x104,local_10a,unaff_SS,0x108,0x1018,pcVar5,local_4,
               param_2);
    iVar3 = LSTRCMPI(0x1030,(int)param_4,(int)((ulong)param_4 >> 0x10),local_10a);
    if (iVar3 == 0) {
      LSTRCPY(0x1030,pcVar5,local_4,param_5);
      return 1;
    }
    uVar4 = 0xffff;
    pcVar6 = pcVar5;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar1 != '\0');
    pcVar5 = pcVar5 + ~uVar4;
    cVar2 = *pcVar5;
  } while( true );
}



/* ==== FUN_1008_2304 @ 1008:2304 ==== 
 * signature: undefined __cdecl16far FUN_1008_2304(void)
 * body: 1008:2304-1008:236c
 */

undefined2 __cdecl16far
FUN_1008_2304(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_106 [260];
  
  GETWINDOWSDIRECTORY(unaff_CS,0x104,local_106);
  LSTRCAT(0x1030,0x1a0,0x1018,local_106);
  iVar1 = FUN_1008_226a(local_106);
  if (iVar1 != 0) {
    WRITEPRIVATEPROFILESTRING(0x1030,local_106,unaff_SS,0,param_3,param_4,0x1ae);
    return 1;
  }
  return 0;
}



/* ==== FUN_1008_236e @ 1008:236e ==== 
 * signature: undefined __stdcall16far FUN_1008_236e(void)
 * body: 1008:236e-1008:2428
 */

undefined2 __stdcall16far
FUN_1008_236e(undefined2 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 local_20e [260];
  undefined1 local_10a [262];
  undefined2 local_4;
  
  if ((*(byte *)(param_3 + 0xf) & 0x18) == 0) {
    local_4 = param_2;
    Ordinal_202();
    uVar2 = 0x1000;
    iVar1 = FUN_1000_070e(0x1030,local_10a);
    if (iVar1 == -1) {
      iVar1 = FUN_1008_2304(local_10a);
      if (iVar1 != 0) {
        uVar2 = 0x1030;
        LSTRCPY(0x1000,local_20e,unaff_SS,local_10a);
      }
    }
    uVar4 = *(undefined2 *)(param_3 + 6);
    uVar3 = Ordinal_208(uVar2,uVar4,*(undefined4 *)(param_1 + 3));
    LSTRCPY(0x1030,uVar3,uVar4);
    iVar1 = FUN_1010_002f(0x1030,1,*(undefined4 *)(param_1 + 1),local_10a);
    if (iVar1 == 0) {
      *param_1 = 0;
    }
  }
  return 0;
}



/* ==== FUN_1008_242a @ 1008:242a ==== 
 * signature: undefined __cdecl16far FUN_1008_242a(void)
 * body: 1008:242a-1008:2570
 */

undefined2 __cdecl16far FUN_1008_242a(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  char *pcVar1;
  int *piVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined2 unaff_SS;
  undefined2 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  undefined2 local_e;
  undefined1 *local_c;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  local_4 = 0;
  local_20 = 0;
  piVar9 = &local_1e;
  for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
    piVar2 = piVar9;
    piVar9 = piVar9 + 2;
    piVar2[0] = 0;
    piVar2[1] = 0;
  }
  iVar7 = FUN_1008_18de(param_1 + 0x20e,(undefined1 *)&DAT_1020_a9ee,0x1020);
  if (iVar7 == 0) {
    return 0;
  }
  uVar15 = 0x1020;
  LSTRCAT();
  puVar3 = (undefined1 *)&DAT_1020_a9ee;
  local_c = &DAT_1020_a9ee;
  pcVar4 = (char *)&DAT_1020_a9ee;
  uVar8 = 0xffff;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar1 != '\0');
  local_8 = ~uVar8 + 0xa9ed;
  local_6 = 0x1020;
  local_e = 1;
  uVar14 = 0x1020;
  iVar7 = local_8;
  uVar5 = FUN_1008_00ca();
  LSTRCPY(0x1030,uVar5,puVar3,iVar7);
  iVar7 = FUN_1010_002f(0x1030,1,local_c,param_3,param_4,uVar14,uVar15);
  if (iVar7 == 0) {
    return 0;
  }
  local_1e = Ordinal_211(0x1010,0,&local_4);
  if (local_1e != 0) {
    return 0;
  }
  local_20 = 2;
  local_1c = local_1e;
  local_1a = local_1e;
  local_18 = local_1e;
  local_16 = local_1e;
  local_14 = local_1e;
  local_12 = local_1e;
  iVar7 = Ordinal_200(0x1030,&local_20);
  if (iVar7 == 0) {
    param_3 = param_3 + 0x104;
    uVar13 = 0x10000;
    uVar12 = 0;
    uVar11 = 0;
    uVar15 = 0;
    iVar7 = local_4;
    iVar6 = Ordinal_110();
    if (iVar6 == 0) {
      puVar10 = &local_e;
      Ordinal_203();
      Ordinal_201(0x1030,0,0,puVar10);
      goto LAB_1008_255c;
    }
    Ordinal_201(0x1030,0,0,uVar15,uVar11,uVar12,uVar13,param_3,param_4,iVar7);
  }
  local_e = 0;
LAB_1008_255c:
  if (local_4 != 0) {
    Ordinal_4(0x1030,local_4);
  }
  return local_e;
}



/* ==== FUN_1008_2572 @ 1008:2572 ==== 
 * signature: undefined __cdecl16far FUN_1008_2572(void)
 * body: 1008:2572-1008:26a2
 */

undefined2 __cdecl16far FUN_1008_2572(undefined4 param_1,int param_2,undefined2 param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 extraout_DX;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  char local_110 [260];
  long local_c;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_1008_0c22(param_1,&local_c);
  if (iVar2 != 0) {
    pcVar3 = (char *)(param_2 + 0x208);
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 != '\0');
    local_6 = ~uVar5 - 1;
    local_4 = 0;
    lVar7 = Ordinal_226();
    if (lVar7 == 0) {
      uVar5 = 0xffff;
      pcVar3 = (char *)(param_2 + 0x104);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar1 = pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 != '\0');
      local_6 = ~uVar5 - 1;
      local_4 = 0;
      lVar7 = Ordinal_226(0x1030,local_6,0,(char *)(param_2 + 0x104),param_3,1,0,0,0,0x1c4,0x1018,
                          local_c);
      if (lVar7 == 0) {
        iVar2 = FUN_1008_18de((int)param_1 + 0x20e,local_110);
        if (iVar2 != 0) {
          LSTRCAT(0x1030,0x8a,0x1018,local_110);
          pcVar3 = local_110;
          uVar6 = extraout_DX;
          uVar4 = FUN_1008_00ca(param_2,param_3,pcVar3);
          LSTRCAT(0x1030,uVar4,uVar6,pcVar3);
          pcVar3 = local_110;
          uVar5 = 0xffff;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar1 = pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (*pcVar1 != '\0');
          lVar7 = Ordinal_226(0x1030,~uVar5 - 1,0,local_110);
          if (lVar7 == 0) {
            local_8 = 1;
          }
        }
      }
    }
  }
  if (local_c != 0) {
    Ordinal_220();
  }
  return local_8;
}



/* ==== FUN_1008_26a4 @ 1008:26a4 ==== 
 * signature: undefined __cdecl16far FUN_1008_26a4(void)
 * body: 1008:26a4-1008:26f0
 */

bool __cdecl16far FUN_1008_26a4(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_e;
  
  local_e = (undefined4 *)CONCAT22(param_2,param_1);
  uVar1 = *local_e;
  iVar2 = FUN_1008_242a(uVar1,param_1 + 1,param_2);
  bVar3 = false;
  if (iVar2 != 0) {
    iVar2 = FUN_1008_2572(uVar1,param_1 + 1,param_2);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}



/* ==== FUN_1008_26f2 @ 1008:26f2 ==== 
 * signature: undefined __cdecl16far FUN_1008_26f2(void)
 * body: 1008:26f2-1008:27e9
 */

undefined2 __cdecl16far FUN_1008_26f2(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 local_a;
  long local_6;
  
  local_a = 0;
  local_6 = 0;
  uVar2 = 0;
  iVar1 = FUN_1008_0c22(param_1,&local_6);
  if (iVar1 != 0) {
    local_a = 0x104;
    lVar3 = Ordinal_225();
    if (lVar3 == 0) {
      local_a = 0x104;
      lVar3 = Ordinal_225(0x1030,&local_a);
      if (lVar3 == 0) {
        local_a = 0x104;
        lVar3 = Ordinal_225(0x1030,&local_a);
        if (lVar3 == 0) {
          uVar5 = 0x101801d2;
          lVar6 = local_6;
          Ordinal_222();
          uVar4 = 0x1018;
          uVar2 = 0x1c4;
          lVar3 = local_6;
          Ordinal_222();
          Ordinal_222(0x1030,0x1b6,0x1018,local_6,uVar2,uVar4,lVar3,uVar5,lVar6);
          uVar2 = 1;
        }
      }
    }
  }
  if (local_6 != 0) {
    Ordinal_220();
  }
  return uVar2;
}



/* ==== CHECKVMCPDVERSION @ 1008:27ea ==== 
 * signature: undefined __stdcall16far CHECKVMCPDVERSION(void)
 * body: 1008:27ea-1008:2855
 */

undefined2 __stdcall16far CHECKVMCPDVERSION(uint *param_1,uint *param_2)

{
  code *pcVar1;
  uint in_CX;
  code *unaff_DI;
  int iVar2;
  bool bVar3;
  uint local_8;
  int local_4;
  
  param_2[0] = 0;
  param_2[1] = 0;
  iVar2 = (int)((ulong)param_1 >> 0x10);
  param_1[0] = 0;
  param_1[1] = 0;
  local_8 = 0;
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  bVar3 = false;
  if (iVar2 != 0 || unaff_DI != (code *)0x0) {
    local_4 = iVar2;
    (*unaff_DI)();
    if (!bVar3) {
      local_8 = in_CX;
    }
  }
  *param_1 = local_8 & 0xff;
  ((uint *)param_1)[1] = 0;
  *param_2 = local_8 >> 8;
  ((uint *)param_2)[1] = 0;
  return 1;
}



/* ==== FUN_1010_0000 @ 1010:0000 ==== 
 * signature: undefined FUN_1010_0000(void)
 * body: 1010:0000-1010:0015
 */

void FUN_1010_0000(undefined2 param_1)

{
                    /* Segment:    3
                       Offset:     00004500
                       Length:     00a8
                       Min Alloc:  00a8
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  Ordinal_651(param_1);
  return;
}



/* ==== FUN_1010_002a @ 1010:002a ==== 
 * signature: undefined FUN_1010_002a(void)
 * body: 1010:002a-1010:002e
 */

void FUN_1010_002a(void)

{
  thunk_FUN_1010_005e();
  return;
}



/* ==== FUN_1010_002f @ 1010:002f ==== 
 * signature: undefined FUN_1010_002f(void)
 * body: 1010:002f-1010:0033
 */

void FUN_1010_002f(void)

{
  thunk_FUN_1010_005e();
  return;
}



/* ==== FUN_1010_0034 @ 1010:0034 ==== 
 * signature: undefined FUN_1010_0034(void)
 * body: 1010:0034-1010:0038
 */

void FUN_1010_0034(void)

{
  thunk_FUN_1010_005e();
  return;
}



/* ==== FUN_1010_0039 @ 1010:0039 ==== 
 * signature: undefined FUN_1010_0039(void)
 * body: 1010:0039-1010:003d
 */

void FUN_1010_0039(void)

{
  thunk_FUN_1010_005e();
  return;
}



/* ==== thunk_FUN_1010_005e @ 1010:003e ==== 
 * signature: undefined thunk_FUN_1010_005e(void)
 * body: 1010:003e-1010:003f
 * thunk to: FUN_1010_005e
 */

void thunk_FUN_1010_005e(void)

{
  Ordinal_631();
  return;
}



/* ==== FUN_1010_005e @ 1010:005e ==== 
 * signature: undefined FUN_1010_005e(void)
 * body: 1010:005e-1010:0070
 */

void FUN_1010_005e(void)

{
  Ordinal_631();
  return;
}



/* ==== FUN_1010_007e @ 1010:007e ==== 
 * signature: undefined FUN_1010_007e(void)
 * body: 1010:007e-1010:0093
 */

void FUN_1010_007e(undefined2 param_1)

{
  Ordinal_651(param_1);
  return;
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



/* ==== KERNEL::GLOBALALLOC @ 1030:000c ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1030:000c-1030:000f
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1030:0010 ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1030:0010-1030:0013
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1030:0014 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1030:0014-1030:0017
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1030:0018 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1030:0018-1030:001b
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1030:001c ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1030:001c-1030:001f
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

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



/* ==== KERNEL::GETMODULEUSAGE @ 1030:0028 ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1030:0028-1030:002b
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1030:002c ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1030:002c-1030:002f
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPY @ 1030:0030 ==== 
 * signature: undefined LSTRCPY(void)
 * body: 1030:0030-1030:0033
 * thunk to: KERNEL::LSTRCPY
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCAT @ 1030:0034 ==== 
 * signature: undefined LSTRCAT(void)
 * body: 1030:0034-1030:0037
 * thunk to: KERNEL::LSTRCAT
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRLEN @ 1030:0038 ==== 
 * signature: undefined LSTRLEN(void)
 * body: 1030:0038-1030:003b
 * thunk to: KERNEL::LSTRLEN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRLEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1030:003c ==== 
 * signature: undefined INITTASK(void)
 * body: 1030:003c-1030:003f
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 1030:0040 ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 1030:0040-1030:0043
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 1030:0044 ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 1030:0044-1030:0047
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1030:0048 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1030:0048-1030:004b
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPRIVATEPROFILESTRING @ 1030:004c ==== 
 * signature: undefined GETPRIVATEPROFILESTRING(void)
 * body: 1030:004c-1030:004f
 * thunk to: KERNEL::GETPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WRITEPRIVATEPROFILESTRING @ 1030:0050 ==== 
 * signature: undefined WRITEPRIVATEPROFILESTRING(void)
 * body: 1030:0050-1030:0053
 * thunk to: KERNEL::WRITEPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void WRITEPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1030:0054 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1030:0054-1030:0057
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINDOWSDIRECTORY @ 1030:0058 ==== 
 * signature: undefined GETWINDOWSDIRECTORY(void)
 * body: 1030:0058-1030:005b
 * thunk to: KERNEL::GETWINDOWSDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWSDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSYSTEMDIRECTORY @ 1030:005c ==== 
 * signature: undefined GETSYSTEMDIRECTORY(void)
 * body: 1030:005c-1030:005f
 * thunk to: KERNEL::GETSYSTEMDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1030:0060 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1030:0060-1030:0063
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_145 @ 1030:0064 ==== 
 * signature: undefined Ordinal_145(void)
 * body: 1030:0064-1030:0067
 * thunk to: KERNEL::Ordinal_145
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_145(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_146 @ 1030:0068 ==== 
 * signature: undefined Ordinal_146(void)
 * body: 1030:0068-1030:006b
 * thunk to: KERNEL::Ordinal_146
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_146(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1030:006c ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1030:006c-1030:006f
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_216 @ 1030:0070 ==== 
 * signature: undefined Ordinal_216(void)
 * body: 1030:0070-1030:0073
 * thunk to: KERNEL::Ordinal_216
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_216(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_217 @ 1030:0074 ==== 
 * signature: undefined Ordinal_217(void)
 * body: 1030:0074-1030:0077
 * thunk to: KERNEL::Ordinal_217
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_217(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_220 @ 1030:0078 ==== 
 * signature: undefined Ordinal_220(void)
 * body: 1030:0078-1030:007b
 * thunk to: KERNEL::Ordinal_220
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_220(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_222 @ 1030:007c ==== 
 * signature: undefined Ordinal_222(void)
 * body: 1030:007c-1030:007f
 * thunk to: KERNEL::Ordinal_222
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_222(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_225 @ 1030:0080 ==== 
 * signature: undefined Ordinal_225(void)
 * body: 1030:0080-1030:0083
 * thunk to: KERNEL::Ordinal_225
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_225(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_226 @ 1030:0084 ==== 
 * signature: undefined Ordinal_226(void)
 * body: 1030:0084-1030:0087
 * thunk to: KERNEL::Ordinal_226
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_226(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_413 @ 1030:0088 ==== 
 * signature: undefined Ordinal_413(void)
 * body: 1030:0088-1030:008b
 * thunk to: KERNEL::Ordinal_413
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_413(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_414 @ 1030:008c ==== 
 * signature: undefined Ordinal_414(void)
 * body: 1030:008c-1030:008f
 * thunk to: KERNEL::Ordinal_414
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_414(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_415 @ 1030:0090 ==== 
 * signature: undefined Ordinal_415(void)
 * body: 1030:0090-1030:0093
 * thunk to: KERNEL::Ordinal_415
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_415(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_631 @ 1030:0094 ==== 
 * signature: undefined Ordinal_631(void)
 * body: 1030:0094-1030:0097
 * thunk to: KERNEL::Ordinal_631
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_631(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_651 @ 1030:0098 ==== 
 * signature: undefined Ordinal_651(void)
 * body: 1030:0098-1030:009b
 * thunk to: KERNEL::Ordinal_651
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_651(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALADDATOM @ 1030:009c ==== 
 * signature: undefined GLOBALADDATOM(void)
 * body: 1030:009c-1030:009f
 * thunk to: USER::GLOBALADDATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALADDATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALDELETEATOM @ 1030:00a0 ==== 
 * signature: undefined GLOBALDELETEATOM(void)
 * body: 1030:00a0-1030:00a3
 * thunk to: USER::GLOBALDELETEATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALDELETEATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALGETATOMNAME @ 1030:00a4 ==== 
 * signature: undefined GLOBALGETATOMNAME(void)
 * body: 1030:00a4-1030:00a7
 * thunk to: USER::GLOBALGETATOMNAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALGETATOMNAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 1030:00a8 ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 1030:00a8-1030:00ab
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMP @ 1030:00ac ==== 
 * signature: undefined LSTRCMP(void)
 * body: 1030:00ac-1030:00af
 * thunk to: USER::LSTRCMP
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMPI @ 1030:00b0 ==== 
 * signature: undefined LSTRCMPI(void)
 * body: 1030:00b0-1030:00b3
 * thunk to: USER::LSTRCMPI
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMPI(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_2 @ 1030:00b4 ==== 
 * signature: undefined Ordinal_2(void)
 * body: 1030:00b4-1030:00b7
 * thunk to: SETUPX::Ordinal_2
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_4 @ 1030:00b8 ==== 
 * signature: undefined Ordinal_4(void)
 * body: 1030:00b8-1030:00bb
 * thunk to: SETUPX::Ordinal_4
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_38 @ 1030:00bc ==== 
 * signature: undefined Ordinal_38(void)
 * body: 1030:00bc-1030:00bf
 * thunk to: SETUPX::Ordinal_38
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_38(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_101 @ 1030:00c0 ==== 
 * signature: undefined Ordinal_101(void)
 * body: 1030:00c0-1030:00c3
 * thunk to: SETUPX::Ordinal_101
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_101(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_110 @ 1030:00c4 ==== 
 * signature: undefined Ordinal_110(void)
 * body: 1030:00c4-1030:00c7
 * thunk to: SETUPX::Ordinal_110
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_110(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_200 @ 1030:00c8 ==== 
 * signature: undefined Ordinal_200(void)
 * body: 1030:00c8-1030:00cb
 * thunk to: SETUPX::Ordinal_200
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_200(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_201 @ 1030:00cc ==== 
 * signature: undefined Ordinal_201(void)
 * body: 1030:00cc-1030:00cf
 * thunk to: SETUPX::Ordinal_201
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_201(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_202 @ 1030:00d0 ==== 
 * signature: undefined Ordinal_202(void)
 * body: 1030:00d0-1030:00d3
 * thunk to: SETUPX::Ordinal_202
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_202(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_203 @ 1030:00d4 ==== 
 * signature: undefined Ordinal_203(void)
 * body: 1030:00d4-1030:00d7
 * thunk to: SETUPX::Ordinal_203
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_203(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_208 @ 1030:00d8 ==== 
 * signature: undefined Ordinal_208(void)
 * body: 1030:00d8-1030:00db
 * thunk to: SETUPX::Ordinal_208
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_208(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_211 @ 1030:00dc ==== 
 * signature: undefined Ordinal_211(void)
 * body: 1030:00dc-1030:00df
 * thunk to: SETUPX::Ordinal_211
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_211(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_213 @ 1030:00e0 ==== 
 * signature: undefined Ordinal_213(void)
 * body: 1030:00e0-1030:00e3
 * thunk to: SETUPX::Ordinal_213
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_213(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_300 @ 1030:00e4 ==== 
 * signature: undefined Ordinal_300(void)
 * body: 1030:00e4-1030:00e7
 * thunk to: SETUPX::Ordinal_300
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_300(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_304 @ 1030:00e8 ==== 
 * signature: undefined Ordinal_304(void)
 * body: 1030:00e8-1030:00eb
 * thunk to: SETUPX::Ordinal_304
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_304(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_305 @ 1030:00ec ==== 
 * signature: undefined Ordinal_305(void)
 * body: 1030:00ec-1030:00ef
 * thunk to: SETUPX::Ordinal_305
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_305(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_308 @ 1030:00f0 ==== 
 * signature: undefined Ordinal_308(void)
 * body: 1030:00f0-1030:00f3
 * thunk to: SETUPX::Ordinal_308
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_308(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_319 @ 1030:00f4 ==== 
 * signature: undefined Ordinal_319(void)
 * body: 1030:00f4-1030:00f7
 * thunk to: SETUPX::Ordinal_319
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_319(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SETUPX::Ordinal_508 @ 1030:00f8 ==== 
 * signature: undefined Ordinal_508(void)
 * body: 1030:00f8-1030:00fb
 * thunk to: SETUPX::Ordinal_508
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_508(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== VER::GETFILEVERSIONINFOSIZE @ 1030:00fc ==== 
 * signature: undefined GETFILEVERSIONINFOSIZE(void)
 * body: 1030:00fc-1030:00ff
 * thunk to: VER::GETFILEVERSIONINFOSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFILEVERSIONINFOSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== VER::GETFILEVERSIONINFO @ 1030:0100 ==== 
 * signature: undefined GETFILEVERSIONINFO(void)
 * body: 1030:0100-1030:0103
 * thunk to: VER::GETFILEVERSIONINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFILEVERSIONINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== VER::VERQUERYVALUE @ 1030:0104 ==== 
 * signature: undefined VERQUERYVALUE(void)
 * body: 1030:0104-1030:0107
 * thunk to: VER::VERQUERYVALUE
 */

/* WARNING: Control flow encountered bad instruction data */

void VERQUERYVALUE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


