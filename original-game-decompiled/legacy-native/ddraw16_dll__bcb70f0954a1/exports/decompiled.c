/* Ghidra 12.1.4 generated C-like pseudocode for ddraw16.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 1000:0000 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0000-1000:0015
 * note: Title:  ddraw16:DirectDraw 1.0 Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0001:0000 Initial Stack Pointer (SS:SP): 0000:0000 Auto Data Segment Index:       000d Initial Heap Size:             1000 Initial Stack Size:            0000 Minimum Code Swap Size:        0000  Linker Version:  5.60 Target OS:       Windows Windows Version: 4.0  Program Flags:     01         Single Data Application Flags: 83         Windows P.M. API         Library Module Other Flags:       08 
 */

/* Title:  ddraw16:DirectDraw 1.0
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0001:0000
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       000d
   Initial Heap Size:             1000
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

void __cdecl16far entry(void)

{
  int in_CX;
  undefined2 unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 in_stack_0000fff6;
  
                    /* Segment:    1
                       Offset:     00000240
                       Length:     02ad
                       Min Alloc:  02ad
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (in_CX != 0) {
    in_stack_0000fff6 = 0;
    LOCALINIT(unaff_CS,in_CX,0);
  }
  FUN_1030_0000(in_stack_0000fff6,unaff_SI,unaff_ES,in_CX);
  return;
}



/* ==== FUN_1000_0016 @ 1000:0016 ==== 
 * signature: undefined __cdecl16near FUN_1000_0016(void)
 * body: 1000:0016-1000:006f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined2 __cdecl16near FUN_1000_0016(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined4 in_EAX;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 in_EBX;
  int iVar3;
  undefined1 *puVar4;
  undefined4 in_ESP;
  undefined4 in_EBP;
  undefined4 in_ESI;
  code *pcVar5;
  undefined4 in_EDI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar6;
  
  iVar3 = (int)in_ESP;
  *(undefined4 *)(iVar3 + -4) = in_ESI;
  *(undefined4 *)(iVar3 + -8) = in_EDI;
  *(undefined2 *)(iVar3 + -10) = unaff_ES;
  *(undefined4 *)(iVar3 + -0xe) = in_EAX;
  *(undefined4 *)(iVar3 + -0x12) = in_ECX;
  *(undefined4 *)(iVar3 + -0x16) = in_EDX;
  *(undefined4 *)(iVar3 + -0x1a) = in_EBX;
  *(undefined4 *)(iVar3 + -0x1e) = CONCAT22((int)((ulong)in_ESP >> 0x10),iVar3 + -10);
  *(undefined4 *)(iVar3 + -0x22) = in_EBP;
  *(undefined4 *)(iVar3 + -0x26) = in_ESI;
  puVar4 = (undefined1 *)(iVar3 + -0x2a);
  *(undefined4 *)(iVar3 + -0x2a) = in_EDI;
  pcVar5 = (code *)0x0;
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  DAT_1060_001a = 0;
  DAT_1060_0018 = pcVar5;
  if (pcVar5 == (code *)0x0) {
    pcVar5 = (code *)0x0;
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    DAT_1060_0018 = pcVar5;
    if (pcVar5 == (code *)0x0) {
      DAT_1060_001a = 0;
      return 0;
    }
  }
  DAT_1060_001a = 0;
  bVar6 = false;
  pcVar1 = DAT_1060_0018;
  *(undefined2 *)(puVar4 + 0x20) = unaff_CS;
  *(undefined2 *)(puVar4 + 0x1e) = 0x69;
  uVar2 = (*pcVar1)();
  if (bVar6) {
    return 0;
  }
  return uVar2;
}



/* ==== recovered_0070 @ 1000:0070 ==== 
 * signature: undefined __cdecl16far recovered_0070(void)
 * body: 1000:0070-1000:0081
 * note: Contiguous wrapper invokes native 1000:0016 then returns far. Analyst recovery name; not an authored symbol.
 */

/* Contiguous wrapper invokes native 1000:0016 then returns far. Analyst recovery name; not an
   authored symbol. */

void __cdecl16far recovered_0070(void)

{
                    /* Contiguous wrapper invokes native 1000:0016 then returns far */
  FUN_1000_0016();
  return;
}



/* ==== FUN_1000_0082 @ 1000:0082 ==== 
 * signature: undefined __cdecl16far FUN_1000_0082(void)
 * body: 1000:0082-1000:009a
 */

undefined2 __cdecl16far FUN_1000_0082(void)

{
  undefined2 in_BX;
  
  FUN_1000_0016();
  return in_BX;
}



/* ==== recovered_009b @ 1000:009b ==== 
 * signature: undefined __cdecl16far recovered_009b(void)
 * body: 1000:009b-1000:00ac
 * note: Contiguous wrapper invokes native 1000:0016 then returns far. Analyst recovery name; not an authored symbol.
 */

/* Contiguous wrapper invokes native 1000:0016 then returns far. Analyst recovery name; not an
   authored symbol. */

undefined2 __cdecl16far recovered_009b(void)

{
  undefined2 in_CX;
  
                    /* Contiguous wrapper invokes native 1000:0016 then returns far */
  FUN_1000_0016();
  return in_CX;
}



/* ==== FUN_1000_00ad @ 1000:00ad ==== 
 * signature: undefined __cdecl16far FUN_1000_00ad(void)
 * body: 1000:00ad-1000:00be
 */

undefined2 __cdecl16far FUN_1000_00ad(void)

{
  undefined2 uVar1;
  
  uVar1 = 0;
  FUN_1000_0016();
  return uVar1;
}



/* ==== recovered_00bf @ 1000:00bf ==== 
 * signature: undefined __cdecl16far recovered_00bf(void)
 * body: 1000:00bf-1000:00c8
 * note: Contiguous wrapper invokes native 1000:0016 then returns far. Analyst recovery name; not an authored symbol.
 */

/* Contiguous wrapper invokes native 1000:0016 then returns far. Analyst recovery name; not an
   authored symbol. */

void __cdecl16far recovered_00bf(void)

{
                    /* Contiguous wrapper invokes native 1000:0016 then returns far */
  FUN_1000_0016();
  return;
}



/* ==== FUN_1000_00c9 @ 1000:00c9 ==== 
 * signature: undefined __cdecl16far FUN_1000_00c9(void)
 * body: 1000:00c9-1000:00d9
 */

void __cdecl16far FUN_1000_00c9(void)

{
  FUN_1000_0016();
  return;
}



/* ==== FUN_1000_00da @ 1000:00da ==== 
 * signature: undefined __cdecl16far FUN_1000_00da(void)
 * body: 1000:00da-1000:00e8
 */

void __cdecl16far FUN_1000_00da(void)

{
  FUN_1000_0016();
  return;
}



/* ==== FUN_1000_00f4 @ 1000:00f4 ==== 
 * signature: undefined __cdecl16far FUN_1000_00f4(void)
 * body: 1000:00f4-1000:0140
 */

/* WARNING: Removing unreachable block (ram,0x10000100) */

undefined2 __cdecl16far FUN_1000_00f4(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = ALLOCCSTODSALIAS(0x1000,0x1000);
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  *(undefined2 *)0xf0 = 0;
  *(undefined2 *)0xf2 = 0;
  FREESELECTOR(0x1070,iVar2,0);
  if (iVar2 == 0) {
    return 1;
  }
  uVar3 = (*(code *)0x0)();
  return uVar3;
}



/* ==== thunk_FUN_1000_01f4 @ 1000:0142 ==== 
 * signature: undefined __cdecl16far thunk_FUN_1000_01f4(void)
 * body: 1000:0142-1000:0144
 * thunk to: FUN_1000_01f4
 */

int __cdecl16far thunk_FUN_1000_01f4(byte *param_1)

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
  if ((bVar2 != 0x2d) && (bVar3 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0215;
  while( true ) {
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar3 = *pbVar1;
LAB_1000_0215:
    if ((0x39 < bVar3) || (bVar3 < 0x30)) break;
    iVar4 = iVar4 * 10 + (uint)(byte)(bVar3 - 0x30);
  }
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}



/* ==== FUN_1000_0146 @ 1000:0146 ==== 
 * signature: undefined FUN_1000_0146(void)
 * body: 1000:0146-1000:0161
 */

void FUN_1000_0146(void)

{
  FUN_1000_0257();
  return;
}



/* ==== FUN_1000_0162 @ 1000:0162 ==== 
 * signature: undefined __stdcall16far FUN_1000_0162(void)
 * body: 1000:0162-1000:0193
 */

long __stdcall16far FUN_1000_0162(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}



/* ==== FUN_1000_0194 @ 1000:0194 ==== 
 * signature: undefined __stdcall16far FUN_1000_0194(void)
 * body: 1000:0194-1000:01f2
 */

undefined4 __stdcall16far FUN_1000_0194(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) / (ulong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT12((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT12((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT22(uVar8,uVar9) / (ulong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulong)param_3 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY2(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT22(uVar3,iVar4);
}



/* ==== FUN_1000_01f4 @ 1000:01f4 ==== 
 * signature: undefined __cdecl16far FUN_1000_01f4(void)
 * body: 1000:01f4-1000:0249
 */

int __cdecl16far FUN_1000_01f4(byte *param_1)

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
  if ((bVar2 != 0x2d) && (bVar3 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0215;
  while( true ) {
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar3 = *pbVar1;
LAB_1000_0215:
    if ((0x39 < bVar3) || (bVar3 < 0x30)) break;
    iVar4 = iVar4 * 10 + (uint)(byte)(bVar3 - 0x30);
  }
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}



/* ==== recovered_shared_tail_024a @ 1000:024a ==== 
 * signature: undefined recovered_shared_tail_024a(void)
 * body: 1000:024a-1000:0256
 * note: MOV stack arguments and LDS followed by existing shared conversion tail; function boundary inferred. Analyst recovery name; not an authored symbol.
 */

/* MOV stack arguments and LDS followed by existing shared conversion tail; function boundary
   inferred. Analyst recovery name; not an authored symbol. */

byte * recovered_shared_tail_024a(void)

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



/* ==== FUN_1000_0257 @ 1000:0257 ==== 
 * signature: undefined __cdecl16far FUN_1000_0257(void)
 * body: 1000:0257-1000:02ac
 */

byte * __cdecl16far FUN_1000_0257(void)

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



/* ==== FUN_1008_0000 @ 1008:0000 ==== 
 * signature: undefined __cdecl16far FUN_1008_0000(void)
 * body: 1008:0000-1008:006c
 */

void __cdecl16far FUN_1008_0000(int param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
                    /* Segment:    2
                       Offset:     00000e80
                       Length:     0d32
                       Min Alloc:  0d32
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (*(int *)(param_1 + 0x1ac) != 0) {
    unaff_CS = 0x1070;
    LOCALFREE();
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  uVar1 = unaff_CS;
  if (*(int *)(param_1 + 0x1b4) != 0) {
    uVar1 = 0x1070;
    LOCALFREE(unaff_CS,*(undefined2 *)(param_1 + 0x1b4));
    *(undefined4 *)(param_1 + 0x1b4) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    LOCALFREE(uVar1,*(undefined2 *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}



/* ==== FUN_1008_006e @ 1008:006e ==== 
 * signature: undefined __stdcall16far FUN_1008_006e(void)
 * body: 1008:006e-1008:00d6;1008:00d8-1008:011e;1008:0120-1008:06d6
 */

undefined2 __stdcall16far FUN_1008_006e(int param_1,ulong *param_2)

{
  undefined2 *puVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  ulong *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  undefined4 *puVar17;
  undefined2 *puVar18;
  undefined4 *puVar19;
  undefined2 *puVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong local_1e4 [115];
  ulong *local_18;
  uint local_14;
  ulong *local_12;
  uint uStack_10;
  ulong *local_e;
  uint local_c;
  int iStack_a;
  uint uStack_8;
  undefined4 local_6;
  
  uVar21 = (undefined2)((ulong)param_2 >> 0x10);
  puVar14 = (ulong *)param_2;
  if ((((*param_2 == 0x130) || (*param_2 == 0x1cc)) || (0x1cb < *param_2)) &&
     (iVar8 = ISBADWRITEPTR(unaff_CS,(uint)*param_2,puVar14), iVar8 == 0)) {
    if (((uint)*param_2 == 0x130) && (*(uint *)((int)puVar14 + 2) == 0)) {
      FUN_1008_090a();
      puVar14 = local_1e4;
      uVar21 = unaff_SS;
    }
    else if ((*(uint *)((int)puVar14 + 2) == 0) && ((uint)*param_2 < 0x1cc)) {
      puVar15 = local_1e4;
      for (iVar8 = 0xe6; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar2 = puVar15;
        puVar15 = (ulong *)((int)puVar15 + 2);
        *(undefined2 *)puVar2 = 0;
      }
      uVar7 = *param_2;
      puVar15 = local_1e4;
      for (uVar12 = (uint)uVar7 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
        puVar5 = puVar15;
        puVar15 = (ulong *)((int)puVar15 + 2);
        puVar2 = puVar14;
        puVar14 = (ulong *)((int)puVar14 + 2);
        *(uint *)puVar5 = (uint)*puVar2;
      }
      for (uVar12 = (uint)(((uint)uVar7 & 1) != 0); uVar12 != 0; uVar12 = uVar12 - 1) {
        puVar5 = puVar15;
        puVar15 = (ulong *)((int)puVar15 + 1);
        puVar2 = puVar14;
        puVar14 = (ulong *)((int)puVar14 + 1);
        *(char *)puVar5 = (char)*puVar2;
      }
      puVar14 = local_1e4;
      local_18 = puVar14;
      uVar21 = unaff_SS;
    }
    if (puVar14[0x6f] != 0) {
      puVar15 = *(ulong **)(puVar14 + 1);
      uStack_10 = *(uint *)((int)puVar14 + 6);
      iVar8 = ISBADWRITEPTR();
      if (((iVar8 == 0) && ((*puVar15 & 3) == 0)) &&
         ((((uint)*puVar15 == 0x28 && (*(uint *)((int)puVar15 + 2) == 0)) || (0x2f < *puVar15)))) {
        iVar8 = 0;
        local_6 = (ulong *)0x1;
        uVar12 = (uint)*puVar15 - 8 >> 2;
        local_18 = puVar14;
        if (uVar12 != 0) {
          puVar14 = puVar15 + 2;
          local_c = uStack_10;
          local_14 = uVar12;
          local_12 = puVar15;
          local_e = puVar14;
          do {
            if ((local_12[1] & (ulong)local_6) == 0) {
              uVar7 = *puVar14;
              iStack_a = (int)uVar7;
              uStack_8 = (uint)(uVar7 >> 0x10);
              if ((uVar7 != 0) && (iVar9 = ISBADCODEPTR(), iVar9 != 0)) {
                return 0;
              }
            }
            local_6 = (ulong *)((long)local_6 * 2);
            puVar14 = puVar14 + 1;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)local_14);
        }
        puVar14 = *(ulong **)(local_18 + 2);
        uStack_10 = *(uint *)((int)local_18 + 10);
        iVar8 = ISBADWRITEPTR(0x1070,4,puVar14);
        if (((iVar8 == 0) && ((*puVar14 & 3) == 0)) &&
           ((*(uint *)((int)puVar14 + 2) != 0 || (0x3f < (uint)*puVar14)))) {
          iVar8 = 0;
          local_6 = (ulong *)0x1;
          uVar12 = (uint)*puVar14 - 8 >> 2;
          if (uVar12 != 0) {
            puVar15 = puVar14 + 2;
            local_c = uStack_10;
            local_14 = uVar12;
            local_12 = puVar14;
            local_e = puVar15;
            do {
              if ((local_12[1] & (ulong)local_6) == 0) {
                uVar7 = *puVar15;
                iStack_a = (int)uVar7;
                uStack_8 = (uint)(uVar7 >> 0x10);
                if ((uVar7 != 0) && (iVar9 = ISBADCODEPTR(0x1070,iStack_a), iVar9 != 0)) {
                  return 0;
                }
              }
              local_6 = (ulong *)((long)local_6 * 2);
              puVar15 = puVar15 + 1;
              iVar8 = iVar8 + 1;
            } while (iVar8 < (int)local_14);
          }
          puVar14 = *(ulong **)(local_18 + 3);
          uVar12 = *(uint *)((int)local_18 + 0xe);
          uStack_10 = uVar12;
          iVar8 = ISBADWRITEPTR(0x1070,4,puVar14);
          if (((iVar8 == 0) && ((*puVar14 & 3) == 0)) &&
             ((*(uint *)((int)puVar14 + 2) != 0 || (0xf < (uint)*puVar14)))) {
            iVar8 = 0;
            local_6 = (ulong *)0x1;
            uVar13 = (uint)*puVar14 - 8 >> 2;
            if (uVar13 != 0) {
              puVar15 = puVar14 + 2;
              local_c = uStack_10;
              local_14 = uVar13;
              local_12 = puVar14;
              local_e = puVar15;
              do {
                if ((local_12[1] & (ulong)local_6) == 0) {
                  uVar7 = *puVar15;
                  iStack_a = (int)uVar7;
                  uStack_8 = (uint)(uVar7 >> 0x10);
                  if ((uVar7 != 0) && (iVar9 = ISBADCODEPTR(0x1070,iStack_a), iVar9 != 0)) {
                    return 0;
                  }
                }
                local_6 = (ulong *)((long)local_6 * 2);
                puVar15 = puVar15 + 1;
                iVar8 = iVar8 + 1;
              } while (iVar8 < (int)local_14);
            }
            puVar14 = local_18;
            if ((local_18[0x6e] == 0) || (iVar8 = ISBADREADPTR(0x1070,0x30), iVar8 == 0)) {
              local_6._2_2_ = DAT_1060_08d2._2_2_;
              puVar16 = (ulong *)DAT_1060_08d2;
              puVar15 = (ulong *)DAT_1060_08d2;
              if (DAT_1060_08d2._2_2_ != 0 || (ulong *)DAT_1060_08d2 != (ulong *)0x0) {
                do {
                  puVar15 = puVar16;
                  if (puVar14[0x6f] == puVar16[0x70]) break;
                  puVar15 = *(ulong **)puVar16;
                  local_6._2_2_ = *(int *)((int)puVar16 + 2);
                  puVar16 = puVar15;
                } while (local_6._2_2_ != 0 || puVar15 != (ulong *)0x0);
              }
              local_6 = (ulong *)CONCAT22(local_6._2_2_,puVar15);
              if (local_6._2_2_ == 0 && puVar15 == (ulong *)0x0) {
                puVar14 = (ulong *)LOCALALLOC(0x1070);
                local_6 = (ulong *)CONCAT22(0x1060,puVar14);
                if (puVar14 == (ulong *)0x0) {
                  return 0;
                }
                *local_6 = (ulong)DAT_1060_08d2;
                DAT_1060_08d2 = (ulong *)CONCAT22(0x1060,puVar14);
              }
              FUN_1008_0000(local_6,uVar12);
              uVar22 = (undefined2)((ulong)local_6 >> 0x10);
              puVar16 = (ulong *)local_6;
              puVar14 = local_18;
              puVar15 = puVar16;
              for (iVar8 = 0x73; puVar15 = puVar15 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
                puVar2 = puVar14;
                puVar14 = puVar14 + 1;
                *puVar15 = *puVar2;
              }
              if (local_18[1] != 0) {
                puVar14 = *(ulong **)(local_18 + 1);
                uVar12 = *(uint *)((int)local_18 + 6);
                puVar15 = puVar16 + 0x74;
                for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                  puVar5 = puVar15;
                  puVar15 = puVar15 + 1;
                  puVar2 = puVar14;
                  puVar14 = puVar14 + 1;
                  *puVar5 = *puVar2;
                }
                *(ulong **)(puVar16 + 2) = puVar16 + 0x74;
                *(undefined2 *)((int)puVar16 + 10) = uVar22;
              }
              iVar8 = 0x1060;
              if (local_18[2] != 0) {
                puVar10 = (undefined4 *)CONCAT11((char)((ulong)local_6 >> 8) + '\x02',(char)local_6)
                ;
                puVar17 = *(undefined4 **)(local_18 + 2);
                uVar12 = *(uint *)((int)local_18 + 10);
                puVar19 = puVar10;
                for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
                  puVar6 = puVar19;
                  puVar19 = puVar19 + 1;
                  puVar3 = puVar17;
                  puVar17 = puVar17 + 1;
                  *puVar6 = *puVar3;
                }
                *(undefined4 **)(puVar16 + 3) = puVar10;
                *(undefined2 *)((int)puVar16 + 0xe) = uVar22;
              }
              if (local_18[3] != 0) {
                puVar14 = *(ulong **)(local_18 + 3);
                uVar12 = *(uint *)((int)local_18 + 0xe);
                puVar15 = puVar16 + 0x90;
                for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
                  puVar5 = puVar15;
                  puVar15 = puVar15 + 1;
                  puVar2 = puVar14;
                  puVar14 = puVar14 + 1;
                  *puVar5 = *puVar2;
                }
                *(ulong **)(puVar16 + 4) = puVar16 + 0x90;
                *(undefined2 *)((int)puVar16 + 0x12) = uVar22;
              }
              if (local_18[0x6a] != 0) {
                uStack_8 = (uint)local_18[0x2b] << 2;
                iVar9 = (uint)local_18[0x2b] << 2;
                if ((iVar9 == 0) || (iVar9 = LOCALALLOC(0x1070,iVar9), iStack_a = iVar8, iVar9 == 0)
                   ) {
                  iVar9 = 0;
                  iStack_a = 0;
                }
                uVar22 = (undefined2)((ulong)local_6 >> 0x10);
                puVar14 = (ulong *)local_6;
                *(int *)(puVar14 + 0x6b) = iVar9;
                *(int *)((int)puVar14 + 0x1ae) = iStack_a;
                if (iStack_a != 0 || iVar9 != 0) {
                  puVar20 = *(undefined2 **)(puVar14 + 0x6b);
                  uVar22 = *(undefined2 *)((int)puVar14 + 0x1ae);
                  puVar18 = *(undefined2 **)(local_18 + 0x6a);
                  uVar12 = *(uint *)((int)local_18 + 0x1aa);
                  for (uVar13 = uStack_8 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = puVar20 + 1;
                    puVar1 = puVar18;
                    puVar18 = puVar18 + 1;
                    *puVar4 = *puVar1;
                  }
                  for (uVar13 = (uint)((uStack_8 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = (undefined2 *)((int)puVar20 + 1);
                    puVar1 = puVar18;
                    puVar18 = (undefined2 *)((int)puVar18 + 1);
                    *(undefined1 *)puVar4 = *(undefined1 *)puVar1;
                  }
                }
              }
              if (*(uint *)((int)local_18 + 0x1b2) != 0 || (uint)local_18[0x6c] != 0) {
                uStack_8 = (uint)local_18[0x6b] * 0x24;
                if ((uStack_8 == 0) ||
                   (iVar9 = LOCALALLOC(0x1070,uStack_8), iStack_a = iVar8, iVar9 == 0)) {
                  iVar9 = 0;
                  iStack_a = 0;
                }
                uVar22 = (undefined2)((ulong)local_6 >> 0x10);
                puVar14 = (ulong *)local_6;
                *(int *)(puVar14 + 0x6d) = iVar9;
                *(int *)((int)puVar14 + 0x1b6) = iStack_a;
                if (iStack_a != 0 || iVar9 != 0) {
                  puVar20 = *(undefined2 **)(puVar14 + 0x6d);
                  uVar22 = *(undefined2 *)((int)puVar14 + 0x1b6);
                  puVar18 = *(undefined2 **)(local_18 + 0x6c);
                  uVar12 = *(uint *)((int)local_18 + 0x1b2);
                  for (uVar13 = uStack_8 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = puVar20 + 1;
                    puVar1 = puVar18;
                    puVar18 = puVar18 + 1;
                    *puVar4 = *puVar1;
                  }
                  for (uVar13 = (uint)((uStack_8 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = (undefined2 *)((int)puVar20 + 1);
                    puVar1 = puVar18;
                    puVar18 = (undefined2 *)((int)puVar18 + 1);
                    *(undefined1 *)puVar4 = *(undefined1 *)puVar1;
                  }
                }
              }
              if (*(uint *)((int)local_18 + 0x5e) != 0 || (uint)local_18[0x17] != 0) {
                uStack_8 = (uint)local_18[0x16] * 0x18;
                if ((uStack_8 == 0) ||
                   (iVar9 = LOCALALLOC(0x1070,uStack_8), iStack_a = iVar8, iVar9 == 0)) {
                  iVar9 = 0;
                  iStack_a = 0;
                }
                uVar22 = (undefined2)((ulong)local_6 >> 0x10);
                puVar14 = (ulong *)local_6;
                *(int *)(puVar14 + 0x18) = iVar9;
                *(int *)((int)puVar14 + 0x62) = iStack_a;
                if (iStack_a != 0 || iVar9 != 0) {
                  puVar20 = *(undefined2 **)(puVar14 + 0x18);
                  uVar22 = *(undefined2 *)((int)puVar14 + 0x62);
                  puVar18 = *(undefined2 **)(local_18 + 0x17);
                  uVar12 = *(uint *)((int)local_18 + 0x5e);
                  for (uVar13 = uStack_8 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = puVar20 + 1;
                    puVar1 = puVar18;
                    puVar18 = puVar18 + 1;
                    *puVar4 = *puVar1;
                  }
                  for (uVar13 = (uint)((uStack_8 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
                    puVar4 = puVar20;
                    puVar20 = (undefined2 *)((int)puVar20 + 1);
                    puVar1 = puVar18;
                    puVar18 = (undefined2 *)((int)puVar18 + 1);
                    *(undefined1 *)puVar4 = *(undefined1 *)puVar1;
                  }
                }
              }
              uVar21 = (undefined2)((ulong)local_6 >> 0x10);
              ((ulong *)local_6)[0x41] = 0;
              ((ulong *)local_6)[0x42] = 0;
              uVar12 = 0x602;
              iVar9 = GETMODULEFILENAME(0x1070,0x104,0x552,0x1060);
              if (iVar9 != 0) {
                uVar12 = 0x1070;
                uStack_8 = GETFILEVERSIONINFOSIZE(0x1070,&local_14,unaff_SS,0x552);
                if (uStack_8 != 0) {
                  uVar21 = 0x40;
                  uVar12 = 0x627;
                  local_c = LOCALALLOC(0x1070,uStack_8);
                  iStack_a = iVar8;
                  if (local_c != 0) {
                    iVar9 = 0x552;
                    iVar11 = GETFILEVERSIONINFO(0x1070,local_c,0x1060,uStack_8,(int)uStack_8 >> 0xf,
                                                0,0,0x552);
                    if (iVar11 != 0) {
                      uStack_10 = 0;
                      local_e = (ulong *)0x0;
                      iVar9 = iStack_a;
                      iVar11 = VERQUERYVALUE(0x1070,&uStack_8,unaff_SS,&uStack_10,unaff_SS,0,0x1058,
                                             local_c);
                      if ((iVar11 != 0) && (CONCAT22(local_e,uStack_10) != 0)) {
                        uVar22 = (undefined2)((ulong)local_6 >> 0x10);
                        ((ulong *)local_6)[0x41] = *(ulong *)(uStack_10 + 0xc);
                        ((ulong *)local_6)[0x42] = *(ulong *)(uStack_10 + 8);
                      }
                    }
                    uVar12 = local_c;
                    LOCALFREE(0x1070,local_c,iVar9,iVar8,uVar21);
                  }
                }
              }
              if ((DAT_1060_08de == 0) && (param_1 != 0)) {
                uVar21 = (undefined2)((ulong)local_6 >> 0x10);
                if (((ulong *)local_6)[0xa9] != 0) {
                  uVar7 = ((ulong *)local_6)[0xa9];
                  FUN_1000_00f4((int)uVar7,(int)(uVar7 >> 0x10),uVar12);
                }
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}



/* ==== FUN_1008_06d8 @ 1008:06d8 ==== 
 * signature: undefined __stdcall16far FUN_1008_06d8(void)
 * body: 1008:06d8-1008:070b
 */

void __stdcall16far FUN_1008_06d8(void)

{
  long in_stack_0000000e;
  
  if (in_stack_0000000e != 0) {
    FUN_1038_0149();
    return;
  }
  return;
}



/* ==== FUN_1008_070c @ 1008:070c ==== 
 * signature: undefined __stdcall16far FUN_1008_070c(void)
 * body: 1008:070c-1008:0733
 */

undefined2 __stdcall16far FUN_1008_070c(void)

{
  undefined2 uVar1;
  long in_stack_0000000a;
  
  uVar1 = 0x1060;
  if (in_stack_0000000a != 0) {
    uVar1 = FUN_1038_0144();
  }
  return uVar1;
}



/* ==== FUN_1008_0734 @ 1008:0734 ==== 
 * signature: undefined __stdcall16far FUN_1008_0734(void)
 * body: 1008:0734-1008:0773
 */

undefined2 __stdcall16far FUN_1008_0734(undefined4 *param_1,undefined2 param_2)

{
  *param_1 = 0x10;
  *(undefined2 *)(param_1 + 1) = 0x6e;
  *(undefined2 *)((int)param_1 + 6) = 0x1008;
  *(undefined2 *)(param_1 + 2) = 0x6d8;
  *(undefined2 *)((int)param_1 + 10) = 0x1008;
  *(undefined2 *)(param_1 + 3) = 0x70c;
  *(undefined2 *)((int)param_1 + 0xe) = 0x1008;
  return 0x1060;
}



/* ==== FUN_1008_0774 @ 1008:0774 ==== 
 * signature: undefined __stdcall16far FUN_1008_0774(void)
 * body: 1008:0774-1008:07ef
 */

void __stdcall16far FUN_1008_0774(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_6;
  
  local_6._2_2_ = DAT_1060_08d2._2_2_;
  puVar4 = (undefined4 *)DAT_1060_08d2;
  if (DAT_1060_08d2._2_2_ == 0 && (undefined4 *)DAT_1060_08d2 == (undefined4 *)0x0) {
LAB_1008_07c4:
    local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar4);
  }
  else {
    do {
      if (((undefined4 *)param_1)[0x6f] == puVar4[0x70]) goto LAB_1008_07c4;
      puVar2 = *(undefined4 **)puVar4;
      local_6._2_2_ = *(int *)((int)puVar4 + 2);
      puVar4 = puVar2;
    } while (local_6._2_2_ != 0 || puVar2 != (undefined4 *)0x0);
    local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar2);
  }
  if (local_6 != (undefined4 *)0x0) {
    for (iVar3 = 0x73; local_6._0_2_ = (undefined4 *)local_6 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = (undefined4 *)param_1;
      param_1._0_2_ = (undefined4 *)param_1 + 1;
      *puVar1 = *(undefined4 *)local_6;
    }
  }
  return;
}



/* ==== FUN_1008_07f0 @ 1008:07f0 ==== 
 * signature: undefined __stdcall16far FUN_1008_07f0(void)
 * body: 1008:07f0-1008:0850
 */

void __stdcall16far FUN_1008_07f0(long param_1)

{
  int *piVar1;
  int *piVar2;
  int local_8;
  
  local_8 = DAT_1060_08d2._2_2_;
  piVar1 = (int *)DAT_1060_08d2;
  piVar2 = (int *)DAT_1060_08d2;
  if (DAT_1060_08d2._2_2_ != 0 || (int *)DAT_1060_08d2 != (int *)0x0) {
    do {
      piVar2 = piVar1;
      if (*(long *)(piVar1 + 0xe0) == param_1) break;
      piVar2 = (int *)*piVar1;
      local_8 = piVar1[1];
      piVar1 = piVar2;
    } while (local_8 != 0 || piVar2 != (int *)0x0);
  }
  if (local_8 != 0 || piVar2 != (int *)0x0) {
    DAT_1060_08d2 = *(int **)piVar2;
    FUN_1008_0000(piVar2,local_8,0x1060);
    LOCALFREE();
  }
  return;
}



/* ==== FUN_1008_0852 @ 1008:0852 ==== 
 * signature: undefined __stdcall16far FUN_1008_0852(void)
 * body: 1008:0852-1008:08a3
 */

void __stdcall16far FUN_1008_0852(undefined4 param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  local_4 = DAT_1060_08d2._2_2_;
  piVar1 = (int *)DAT_1060_08d2;
  piVar2 = (int *)DAT_1060_08d2;
  if (DAT_1060_08d2._2_2_ != 0 || (int *)DAT_1060_08d2 != (int *)0x0) {
    do {
      piVar2 = piVar1;
      if (*(long *)(piVar1 + 0xe0) == param_2) break;
      piVar2 = (int *)*piVar1;
      local_4 = piVar1[1];
      piVar1 = piVar2;
    } while (local_4 != 0 || piVar2 != (int *)0x0);
  }
  if (local_4 != 0 || piVar2 != (int *)0x0) {
    *(undefined4 *)(piVar2 + 0x152) = param_1;
  }
  return;
}



/* ==== FUN_1008_08a4 @ 1008:08a4 ==== 
 * signature: undefined __cdecl16far FUN_1008_08a4(void)
 * body: 1008:08a4-1008:0900;1008:0902-1008:0908
 */

undefined2 __cdecl16far FUN_1008_08a4(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar8 = 0x1060;
  uVar7 = 0;
  uVar1 = GETDC();
  uVar6 = uVar1;
  uVar5 = GETDEVICECAPS(0x1070,0x5e);
  uVar4 = (undefined2)(uVar5 >> 0x10);
  piVar2 = (int *)FUN_1028_106a(uVar1,uVar6,uVar7,uVar8);
  RELEASEDC(0x1028,uVar1);
  if ((uVar5 & 0x10) != 0) {
    iVar3 = ISBADREADPTR(0x1070,2,piVar2);
    if ((iVar3 == 0) && (*piVar2 == 0x5250)) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1008_090a @ 1008:090a ==== 
 * signature: undefined __cdecl16far FUN_1008_090a(void)
 * body: 1008:090a-1008:0d31
 */

void __cdecl16far FUN_1008_090a(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  *param_2 = 0x1cc;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined4 *)param_2;
  puVar6[1] = *(undefined4 *)(iVar5 + 4);
  puVar6[2] = *(undefined4 *)(iVar5 + 8);
  puVar6[3] = *(undefined4 *)(iVar5 + 0xc);
  puVar3 = (undefined4 *)(iVar5 + 0x10);
  puVar7 = puVar6 + 4;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  puVar6[0x18] = *(undefined4 *)(iVar5 + 0x60);
  puVar6[0x19] = *(undefined4 *)(iVar5 + 100);
  puVar6[0x1a] = *(undefined4 *)(iVar5 + 0x68);
  puVar6[0x1b] = *(undefined4 *)(iVar5 + 0x6c);
  puVar6[0x1c] = *(undefined4 *)(iVar5 + 0x70);
  puVar6[0x1d] = *(undefined4 *)(iVar5 + 0x74);
  puVar6[0x1e] = *(undefined4 *)(iVar5 + 0x78);
  puVar6[0x1f] = *(undefined4 *)(iVar5 + 0x7c);
  puVar6[0x20] = *(undefined4 *)(iVar5 + 0x80);
  puVar6[0x21] = *(undefined4 *)(iVar5 + 0x84);
  puVar6[0x22] = *(undefined4 *)(iVar5 + 0x88);
  puVar6[0x23] = *(undefined4 *)(iVar5 + 0x8c);
  puVar6[0x24] = *(undefined4 *)(iVar5 + 0x90);
  puVar6[0x25] = *(undefined4 *)(iVar5 + 0x94);
  puVar6[0x26] = *(undefined4 *)(iVar5 + 0x98);
  puVar6[0x27] = *(undefined4 *)(iVar5 + 0x9c);
  puVar6[0x28] = *(undefined4 *)(iVar5 + 0xa0);
  puVar6[0x29] = *(undefined4 *)(iVar5 + 0xa4);
  puVar6[0x2a] = *(undefined4 *)(iVar5 + 0xa8);
  puVar6[0x2b] = *(undefined4 *)(iVar5 + 0xac);
  puVar6[0x2c] = *(undefined4 *)(iVar5 + 0xb0);
  puVar6[0x2d] = *(undefined4 *)(iVar5 + 0xb4);
  puVar6[0x2e] = *(undefined4 *)(iVar5 + 0xb8);
  puVar6[0x2f] = *(undefined4 *)(iVar5 + 0xbc);
  puVar6[0x30] = *(undefined4 *)(iVar5 + 0xc0);
  puVar6[0x39] = *(undefined4 *)(iVar5 + 0xe4);
  puVar6[0x3a] = *(undefined4 *)(iVar5 + 0xe8);
  puVar6[0x3b] = *(undefined4 *)(iVar5 + 0xec);
  puVar6[0x3c] = *(undefined4 *)(iVar5 + 0xf0);
  puVar6[0x3d] = *(undefined4 *)(iVar5 + 0xf4);
  puVar6[0x3e] = *(undefined4 *)(iVar5 + 0xf8);
  puVar6[0x3f] = *(undefined4 *)(iVar5 + 0xfc);
  puVar6[0x43] = 0;
  puVar6[0x44] = 0;
  puVar6[0x45] = 0;
  puVar6[0x4e] = 0;
  puVar6[0x4f] = 0;
  puVar6[0x50] = 0;
  puVar6[0x59] = 0;
  puVar6[0x5a] = 0;
  puVar6[0x5b] = 0;
  puVar6[0x40] = *(undefined4 *)(iVar5 + 0x100);
  puVar6[0x41] = *(undefined4 *)(iVar5 + 0x104);
  puVar6[0x42] = *(undefined4 *)(iVar5 + 0x108);
  puVar6[100] = 0;
  puVar6[0x65] = 0;
  puVar6[0x66] = 0;
  puVar7 = puVar6 + 0x31;
  puVar3 = (undefined4 *)(iVar5 + 0xc4);
  iVar4 = 8;
  do {
    *puVar7 = *puVar3;
    puVar7[0x15] = 0;
    *(undefined2 *)((int)puVar7 + 0x82) = 0;
    *(undefined2 *)(puVar7 + 0x20) = 0;
    *(undefined2 *)((int)puVar7 + 0xae) = 0;
    *(undefined2 *)(puVar7 + 0x2b) = 0;
    puVar7 = puVar7 + 1;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar6[0x67] = *(undefined4 *)(iVar5 + 0x10c);
  puVar6[0x68] = 0;
  puVar6[0x69] = *(undefined4 *)(iVar5 + 0x114);
  puVar6[0x6a] = *(undefined4 *)(iVar5 + 0x118);
  puVar6[0x6b] = *(undefined4 *)(iVar5 + 0x11c);
  puVar6[0x6c] = *(undefined4 *)(iVar5 + 0x120);
  puVar6[0x6d] = *(undefined4 *)(iVar5 + 0x124);
  puVar6[0x6e] = *(undefined4 *)(iVar5 + 0x128);
  puVar6[0x6f] = *(undefined4 *)(iVar5 + 300);
  puVar6[0x70] = 0;
  puVar6[0x71] = 0;
  puVar6[0x72] = 0;
  return;
}



/* ==== FUN_1010_0000 @ 1010:0000 ==== 
 * signature: undefined __stdcall16far FUN_1010_0000(void)
 * body: 1010:0000-1010:001d
 */

void __stdcall16far FUN_1010_0000(int param_1)

{
                    /* Segment:    3
                       Offset:     00001c50
                       Length:     04a1
                       Min Alloc:  04a2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  (*(code *)*(undefined2 *)(param_1 + 0x10))();
  return;
}



/* ==== FUN_1010_001e @ 1010:001e ==== 
 * signature: undefined __stdcall16far FUN_1010_001e(void)
 * body: 1010:001e-1010:003b
 */

void __stdcall16far FUN_1010_001e(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x14))();
  return;
}



/* ==== FUN_1010_003c @ 1010:003c ==== 
 * signature: undefined __stdcall16far FUN_1010_003c(void)
 * body: 1010:003c-1010:0059
 */

void __stdcall16far FUN_1010_003c(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x10))();
  return;
}



/* ==== FUN_1010_005a @ 1010:005a ==== 
 * signature: undefined __stdcall16far FUN_1010_005a(void)
 * body: 1010:005a-1010:0077
 */

void __stdcall16far FUN_1010_005a(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x14))();
  return;
}



/* ==== FUN_1010_0078 @ 1010:0078 ==== 
 * signature: undefined __stdcall16far FUN_1010_0078(void)
 * body: 1010:0078-1010:0095
 */

void __stdcall16far FUN_1010_0078(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 8))();
  return;
}



/* ==== FUN_1010_0096 @ 1010:0096 ==== 
 * signature: undefined __stdcall16far FUN_1010_0096(void)
 * body: 1010:0096-1010:00b3
 */

void __stdcall16far FUN_1010_0096(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0xc))();
  return;
}



/* ==== FUN_1010_00b4 @ 1010:00b4 ==== 
 * signature: undefined __stdcall16far FUN_1010_00b4(void)
 * body: 1010:00b4-1010:00d1
 */

void __stdcall16far FUN_1010_00b4(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0xc))();
  return;
}



/* ==== FUN_1010_00d2 @ 1010:00d2 ==== 
 * signature: undefined __stdcall16far FUN_1010_00d2(void)
 * body: 1010:00d2-1010:00ef
 */

void __stdcall16far FUN_1010_00d2(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x10))();
  return;
}



/* ==== FUN_1010_00f0 @ 1010:00f0 ==== 
 * signature: undefined __stdcall16far FUN_1010_00f0(void)
 * body: 1010:00f0-1010:010d
 */

void __stdcall16far FUN_1010_00f0(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x10))();
  return;
}



/* ==== FUN_1010_010e @ 1010:010e ==== 
 * signature: undefined __stdcall16far FUN_1010_010e(void)
 * body: 1010:010e-1010:012b
 */

void __stdcall16far FUN_1010_010e(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x14))();
  return;
}



/* ==== FUN_1010_012c @ 1010:012c ==== 
 * signature: undefined __stdcall16far FUN_1010_012c(void)
 * body: 1010:012c-1010:0149
 */

void __stdcall16far FUN_1010_012c(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x18))();
  return;
}



/* ==== FUN_1010_014a @ 1010:014a ==== 
 * signature: undefined __stdcall16far FUN_1010_014a(void)
 * body: 1010:014a-1010:0167
 */

void __stdcall16far FUN_1010_014a(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0xc))();
  return;
}



/* ==== FUN_1010_0168 @ 1010:0168 ==== 
 * signature: undefined __stdcall16far FUN_1010_0168(void)
 * body: 1010:0168-1010:0185
 */

void __stdcall16far FUN_1010_0168(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x14))();
  return;
}



/* ==== FUN_1010_0186 @ 1010:0186 ==== 
 * signature: undefined __stdcall16far FUN_1010_0186(void)
 * body: 1010:0186-1010:01a4
 */

void __stdcall16far FUN_1010_0186(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x9c))();
  return;
}



/* ==== FUN_1010_01a6 @ 1010:01a6 ==== 
 * signature: undefined __stdcall16far FUN_1010_01a6(void)
 * body: 1010:01a6-1010:01c3
 */

void __stdcall16far FUN_1010_01a6(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x24))();
  return;
}



/* ==== FUN_1010_01c4 @ 1010:01c4 ==== 
 * signature: undefined __stdcall16far FUN_1010_01c4(void)
 * body: 1010:01c4-1010:01e1
 */

void __stdcall16far FUN_1010_01c4(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0xc))();
  return;
}



/* ==== FUN_1010_01e2 @ 1010:01e2 ==== 
 * signature: undefined __stdcall16far FUN_1010_01e2(void)
 * body: 1010:01e2-1010:01ff
 */

void __stdcall16far FUN_1010_01e2(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x10))();
  return;
}



/* ==== FUN_1010_0200 @ 1010:0200 ==== 
 * signature: undefined __stdcall16far FUN_1010_0200(void)
 * body: 1010:0200-1010:021d
 */

void __stdcall16far FUN_1010_0200(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x18))();
  return;
}



/* ==== FUN_1010_021e @ 1010:021e ==== 
 * signature: undefined __stdcall16far FUN_1010_021e(void)
 * body: 1010:021e-1010:023b
 */

void __stdcall16far FUN_1010_021e(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0xc))();
  return;
}



/* ==== FUN_1010_023c @ 1010:023c ==== 
 * signature: undefined __stdcall16far FUN_1010_023c(void)
 * body: 1010:023c-1010:0259
 */

void __stdcall16far FUN_1010_023c(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x6c))();
  return;
}



/* ==== FUN_1010_025a @ 1010:025a ==== 
 * signature: undefined __stdcall16far FUN_1010_025a(void)
 * body: 1010:025a-1010:0277
 */

void __stdcall16far FUN_1010_025a(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x18))();
  return;
}



/* ==== FUN_1010_0278 @ 1010:0278 ==== 
 * signature: undefined __stdcall16far FUN_1010_0278(void)
 * body: 1010:0278-1010:0295
 */

void __stdcall16far FUN_1010_0278(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x10))();
  return;
}



/* ==== FUN_1010_0296 @ 1010:0296 ==== 
 * signature: undefined __stdcall16far FUN_1010_0296(void)
 * body: 1010:0296-1010:02b3
 */

void __stdcall16far FUN_1010_0296(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x10))();
  return;
}



/* ==== FUN_1010_02b4 @ 1010:02b4 ==== 
 * signature: undefined __stdcall16far FUN_1010_02b4(void)
 * body: 1010:02b4-1010:02d1
 */

void __stdcall16far FUN_1010_02b4(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x10))();
  return;
}



/* ==== FUN_1010_02d2 @ 1010:02d2 ==== 
 * signature: undefined __stdcall16far FUN_1010_02d2(void)
 * body: 1010:02d2-1010:02ef
 */

void __stdcall16far FUN_1010_02d2(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0xc))();
  return;
}



/* ==== FUN_1010_02f0 @ 1010:02f0 ==== 
 * signature: undefined __stdcall16far FUN_1010_02f0(void)
 * body: 1010:02f0-1010:030d
 */

void __stdcall16far FUN_1010_02f0(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x18))();
  return;
}



/* ==== FUN_1010_030e @ 1010:030e ==== 
 * signature: undefined __stdcall16far FUN_1010_030e(void)
 * body: 1010:030e-1010:032f
 */

void __stdcall16far FUN_1010_030e(undefined2 param_1,undefined4 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = 0x1060;
  uVar1 = param_2._2_2_;
  GDISELECTPALETTE(unaff_CS,param_1);
  GDIREALIZEPALETTE(0x1070,param_2._2_2_,uVar1,uVar2);
  return;
}



/* ==== FUN_1010_0330 @ 1010:0330 ==== 
 * signature: undefined __stdcall16far FUN_1010_0330(void)
 * body: 1010:0330-1010:0427
 */

undefined2 __stdcall16far
FUN_1010_0330(int param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  code *pcVar5;
  int in_DX;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined4 local_10;
  undefined4 local_8;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_1 == 0) {
    uVar1 = param_7;
    uVar3 = MAKEOBJECTPRIVATE(unaff_CS,1);
    uVar7 = 0xf;
    uVar4 = GDISEEGDIDO(0x1070,0,0,param_7);
    local_10 = CONCAT22(in_DX,uVar4);
    iVar6 = in_DX;
    MAKEOBJECTPRIVATE(0x1070,uVar3);
    if (local_10 != -1) {
      if (in_DX != 0) {
        pcVar5 = (code *)GETPROCADDRESS(0x1070,0x16,0);
        local_8 = (code *)CONCAT22(iVar6,pcVar5);
        if (iVar6 != 0 || pcVar5 != (code *)0x0) {
          uVar2 = (*pcVar5)(0x1070,param_2,(int)param_3,uVar2,param_5,in_DX,param_7,uVar7,uVar1);
          return uVar2;
        }
      }
    }
  }
  else {
    local_8 = (code *)0x0;
    if (DAT_1060_08f4 != 0 || DAT_1060_08f2 != (code *)0x0) {
LAB_1010_0382:
      uVar1 = FUN_1028_106a(param_7);
      local_8 = (code *)CONCAT22(in_DX,uVar1);
      uVar2 = (*DAT_1060_08f2)(0x1028,param_2,(int)param_3,uVar2,param_5);
      return uVar2;
    }
    local_4 = GETMODULEHANDLE(unaff_CS,2);
    if (local_4 != 0) {
      DAT_1060_08f2 = (code *)GETPROCADDRESS(0x1070,0x16,0);
      DAT_1060_08f4 = in_DX;
      if (in_DX != 0 || DAT_1060_08f2 != (code *)0x0) goto LAB_1010_0382;
    }
  }
  return 0;
}



/* ==== FUN_1010_0428 @ 1010:0428 ==== 
 * signature: undefined __stdcall16far FUN_1010_0428(void)
 * body: 1010:0428-1010:044c
 */

/* WARNING: Removing unreachable block (ram,0x1010043e) */

undefined2 __stdcall16far FUN_1010_0428(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return 0;
}



/* ==== FUN_1010_044e @ 1010:044e ==== 
 * signature: undefined __stdcall16far FUN_1010_044e(void)
 * body: 1010:044e-1010:046d
 */

void __stdcall16far FUN_1010_044e(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x101;
  }
  else {
    uVar1 = 0x102;
  }
  FUN_1010_0428(uVar1,0x1060);
  return;
}



/* ==== FUN_1010_046e @ 1010:046e ==== 
 * signature: undefined __stdcall16far FUN_1010_046e(void)
 * body: 1010:046e-1010:0483
 */

void __stdcall16far FUN_1010_046e(void)

{
  INQUIREVISRGN();
  return;
}



/* ==== FUN_1010_0484 @ 1010:0484 ==== 
 * signature: undefined __stdcall16far FUN_1010_0484(void)
 * body: 1010:0484-1010:04a1
 */

void __stdcall16far FUN_1010_0484(int param_1)

{
  (*(code *)*(undefined2 *)(param_1 + 0x14))();
  return;
}



/* ==== FUN_1018_0000 @ 1018:0000 ==== 
 * signature: undefined __cdecl16far FUN_1018_0000(void)
 * body: 1018:0000-1018:006e
 */

int __cdecl16far FUN_1018_0000(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 local_4;
  
                    /* Segment:    4
                       Offset:     00002150
                       Length:     0462
                       Min Alloc:  0462
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar6 = 0x1060;
  uVar5 = 0x8000;
  local_4 = SETERRORMODE();
  uVar4 = 0x1060;
  iVar1 = CREATEDC(0x1070,0,0,0,0,0,0,0x10);
  SETERRORMODE(0x1070,local_4,uVar4,uVar5,uVar6);
  if (iVar1 != 0) {
    local_4 = 0xc03;
    iVar3 = iVar1;
    iVar2 = ESCAPE(0x1070,0,0,&local_4,unaff_SS,2,8);
    if (iVar2 == 0) {
      DELETEDC(0x1070,iVar1,iVar3);
      iVar1 = 0;
    }
  }
  if (iVar1 != 0) {
    SETOBJECTOWNER(0x1070,DAT_1060_08d6);
  }
  return iVar1;
}



/* ==== FUN_1018_0070 @ 1018:0070 ==== 
 * signature: undefined __stdcall16far FUN_1018_0070(void)
 * body: 1018:0070-1018:008a
 */

undefined2 __stdcall16far FUN_1018_0070(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0x1060;
  if (param_1 != 0) {
    uVar1 = DELETEDC();
  }
  return uVar1;
}



/* ==== FUN_1018_008c @ 1018:008c ==== 
 * signature: undefined __cdecl16far FUN_1018_008c(void)
 * body: 1018:008c-1018:00b8
 */

void __cdecl16far
FUN_1018_008c(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 unaff_CS;
  
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  ESCAPE(unaff_CS,param_4,param_2,param_3,0xc03);
  return;
}



/* ==== FUN_1018_00ba @ 1018:00ba ==== 
 * signature: undefined __stdcall16far FUN_1018_00ba(void)
 * body: 1018:00ba-1018:0140
 */

undefined2 __stdcall16far FUN_1018_00ba(long *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined4 local_2a;
  undefined2 local_e;
  undefined2 local_c;
  
  uVar7 = 0x1060;
  local_3a = 1;
  local_36 = 0;
  local_32 = 0;
  local_2e = 0x100;
  local_2c = 0;
  local_2a = 0;
  local_e = 0x10;
  local_c = 0;
  puVar4 = &local_3a;
  uVar5 = CONCAT22(0x38,unaff_SS);
  uVar3 = 0;
  plVar6 = param_1;
  uVar1 = GETDC();
  iVar2 = FUN_1018_008c(uVar1,uVar3,puVar4,uVar5,plVar6,uVar7);
  RELEASEDC(0x1070,uVar1);
  if ((iVar2 != 0) || (uVar1 = 0, *param_1 == 0)) {
    uVar1 = FUN_1018_008c(param_2,&local_3a);
  }
  return uVar1;
}



/* ==== FUN_1018_0142 @ 1018:0142 ==== 
 * signature: undefined __stdcall16far FUN_1018_0142(void)
 * body: 1018:0142-1018:017d
 */

void __stdcall16far FUN_1018_0142(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (*(long *)(param_1 + 0x44) == -1) {
    iVar1 = *(int *)(param_1 + 0x34);
    param_2 = *(undefined2 *)(param_1 + 0x36);
  }
  if (*(long *)(iVar1 + 0x44) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x44))();
  }
  return;
}



/* ==== FUN_1018_017e @ 1018:017e ==== 
 * signature: undefined __stdcall16far FUN_1018_017e(void)
 * body: 1018:017e-1018:01c3
 */

void __stdcall16far FUN_1018_017e(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (*(long *)(param_1 + 0x44) == -1) {
    iVar1 = *(int *)(param_1 + 0x34);
    param_2 = *(undefined2 *)(param_1 + 0x36);
  }
  if (*(long *)(iVar1 + 0x40) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0x40))();
  }
  Ordinal_440();
  return;
}



/* ==== FUN_1018_01c4 @ 1018:01c4 ==== 
 * signature: undefined __cdecl16far FUN_1018_01c4(void)
 * body: 1018:01c4-1018:01d6;1018:01d8-1018:02eb
 */

undefined2 __cdecl16far FUN_1018_01c4(ulong *param_1,uint *param_2)

{
  ulong *puVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_DX;
  ulong *puVar7;
  uint *puVar8;
  ulong *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined4 uVar13;
  uint uVar14;
  
  if ((param_1 == (ulong *)0x0) || (param_2 == (uint *)0x0)) {
    return 0xffff;
  }
  if (*param_1 < 0x48) {
    *param_1 = 0x48;
  }
  uVar11 = (uint)((ulong)param_1 >> 0x10);
  puVar7 = (ulong *)param_1;
  if (*param_1 < 0x55) {
    uVar12 = (undefined2)((ulong)param_2 >> 0x10);
    puVar8 = (uint *)param_2;
    uVar6 = *param_2;
    puVar9 = puVar7;
    puVar10 = puVar8;
    for (uVar5 = uVar6 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      puVar1 = puVar9;
      puVar9 = (ulong *)((int)puVar9 + 2);
      *puVar2 = (uint)*puVar1;
    }
    for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
      puVar2 = puVar10;
      puVar10 = (uint *)((int)puVar10 + 1);
      puVar1 = puVar9;
      puVar9 = (ulong *)((int)puVar9 + 1);
      *(char *)puVar2 = (char)*puVar1;
    }
    puVar8[0x1a] = (uint)puVar7;
    puVar8[0x1b] = uVar11;
    if (puVar7[0xf] != 0) {
      (puVar8 + 0x1e)[0] = 0xffff;
      (puVar8 + 0x1e)[1] = 0xffff;
      puVar8[0x20] = 0xffff;
      puVar8[0x21] = 0xffff;
    }
    (puVar8 + 0x22)[0] = 0xffff;
    (puVar8 + 0x22)[1] = 0xffff;
    if ((uint)puVar7[0xb] != 0) {
      if ((puVar7[1] & 0x40) == 0) {
        uVar13 = GETSELECTORBASE();
        puVar2 = puVar8 + 0x14;
        uVar11 = *puVar2;
        *puVar2 = *puVar2 + (uint)uVar13;
        puVar8[0x15] = puVar8[0x15] + (int)((ulong)uVar13 >> 0x10) +
                       (uint)CARRY2(uVar11,(uint)uVar13);
        puVar8[0x16] = 0;
        puVar8[0x17] = 0;
        return 0;
      }
      uVar14 = 0x265;
      uVar6 = uVar11;
      uVar5 = FUN_1000_0082();
      if ((uint)puVar7[0xb] != uVar5) {
        return 0;
      }
      if (DAT_1060_08e2 == 0) {
        uVar14 = 0x27a;
        iVar4 = FUN_1000_00c9();
        bVar3 = uVar6 != 0;
        uVar6 = 0;
        if (bVar3 || iVar4 != 0) {
          uVar14 = ALLOCSELECTOR(0x1000);
          DAT_1060_08e2 = uVar14;
          SETSELECTORBASE(0x1070,0);
          uVar6 = extraout_DX;
          FUN_1018_0418(DAT_1060_08e2,0xffffffff,uVar14);
        }
      }
      if (DAT_1060_08e2 == 0) {
        return 0;
      }
      uVar5 = FUN_1000_00ad(uVar14);
      puVar2 = puVar8 + 0x14;
      uVar11 = *puVar2;
      *puVar2 = *puVar2 + uVar5;
      puVar8[0x15] = puVar8[0x15] + uVar6 + (uint)CARRY2(uVar11,uVar5);
      puVar8[0x16] = DAT_1060_08e2;
    }
    *(byte *)(puVar8 + 2) = (byte)puVar8[2] & 0xbf;
    return 0;
  }
  return 0xffff;
}



/* ==== FUN_1018_02ec @ 1018:02ec ==== 
 * signature: undefined __stdcall16far FUN_1018_02ec(void)
 * body: 1018:02ec-1018:035a;1018:035c-1018:0370;1018:0372-1018:038a
 */

int __stdcall16far FUN_1018_02ec(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_stack_0000000c;
  undefined2 in_stack_0000000e;
  undefined2 uVar4;
  
  uVar4 = 0x1060;
  if (*(long *)(in_stack_0000000c + 0x44) == -1) {
    uVar2 = *(undefined4 *)(in_stack_0000000c + 0x34);
    if (*(long *)((int)uVar2 + 0x3c) == 0) {
      iVar3 = 0;
    }
    else {
      puVar1 = (undefined2 *)((int)uVar2 + 0x3c);
      iVar3 = (*(code *)*puVar1)();
    }
    if (0 < iVar3) {
      iVar3 = FUN_1018_01c4(uVar2,in_stack_0000000c,in_stack_0000000e,uVar4);
    }
  }
  else if (*(long *)(in_stack_0000000c + 0x3c) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(code *)*(undefined2 *)(in_stack_0000000c + 0x3c))();
  }
  if (-1 < iVar3) {
    Ordinal_439();
  }
  return iVar3;
}



/* ==== FUN_1018_038c @ 1018:038c ==== 
 * signature: undefined __stdcall16far FUN_1018_038c(void)
 * body: 1018:038c-1018:03c1
 */

int __stdcall16far FUN_1018_038c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_6;
  
  uVar2 = 0x1060;
  iVar1 = FUN_1018_00ba();
  if (iVar1 == 0) {
    iVar1 = FUN_1018_01c4(local_6,param_1,uVar2);
  }
  return iVar1;
}



/* ==== FUN_1018_03c2 @ 1018:03c2 ==== 
 * signature: undefined __stdcall16far FUN_1018_03c2(void)
 * body: 1018:03c2-1018:03fa;1018:03fc-1018:0417
 */

bool __stdcall16far FUN_1018_03c2(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar2;
  undefined1 local_6 [4];
  
  iVar1 = FUN_1018_00ba(local_6,unaff_SS,param_1);
  if (iVar1 == 0) {
    iVar1 = ISBADREADPTR(unaff_CS,0x48);
    if (iVar1 == 0) {
      bVar2 = (*(byte *)(local_6._0_2_ + 4) & 0x40) != 0;
      FUN_1018_0142(local_6._0_2_,local_6._2_2_);
    }
    else {
      bVar2 = false;
    }
    return bVar2;
  }
  return false;
}



/* ==== FUN_1018_0418 @ 1018:0418 ==== 
 * signature: undefined __cdecl16far FUN_1018_0418(void)
 * body: 1018:0418-1018:0461
 */

void __cdecl16far FUN_1018_0418(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return;
}



/* ==== FUN_1020_0000 @ 1020:0000 ==== 
 * signature: undefined __stdcall16far FUN_1020_0000(void)
 * body: 1020:0000-1020:001a
 */

void __stdcall16far FUN_1020_0000(void)

{
                    /* Segment:    5
                       Offset:     00002630
                       Length:     0ba6
                       Min Alloc:  0ba6
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  Ordinal_620();
  return;
}



/* ==== FUN_1020_001c @ 1020:001c ==== 
 * signature: undefined __stdcall16far FUN_1020_001c(void)
 * body: 1020:001c-1020:0066;1020:0068-1020:0162;1020:0164-1020:0500
 */

undefined4 __stdcall16far FUN_1020_001c(ulong param_1,undefined4 param_2)

{
  ulong uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  uint uVar15;
  code *pcVar13;
  ulong uVar14;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  uVar1 = param_1;
  DAT_1060_08de = 1;
  param_1 = param_1 & 0x7fffffff;
  iVar2 = FUN_1020_0502(0x1060);
  uVar4 = (undefined2)param_1;
  if ((iVar2 == 0) || ((uVar1 & 2) != 0)) {
    local_8 = Ordinal_620();
  }
  else {
    if ((uVar1 & 4) != 0) {
      FUN_1020_09c8((int)param_2,param_2._2_2_);
    }
    DAT_1060_08de = 2;
    FUN_1020_0866();
    uVar6 = param_1._2_2_;
    uVar12 = param_2;
    local_8 = Ordinal_620();
    FUN_1020_0866(0,uVar4,uVar6,uVar12);
    DAT_1060_08de = 1;
    if (local_8 == 0) {
LAB_1020_04dd:
      if (((byte)param_1 & 4) != 0) {
        FUN_1020_09fa((int)param_2,param_2._2_2_);
      }
    }
    else {
      local_8 = Ordinal_620(0x1070,2,0x8000,(int)param_2,param_2._2_2_);
      if (local_8 == 0) {
        uVar3 = GETDC();
        GETDEVICECAPS(0x1070,0x26);
        iVar2 = GETDEVICECAPS(0x1070,0xe);
        uVar11 = uVar3;
        local_e = GETDEVICECAPS(0x1070,0xc);
        local_e = local_e * iVar2;
        uVar9 = uVar3;
        local_12 = GETDEVICECAPS(0x1070,8);
        uVar4 = uVar3;
        local_10 = GETDEVICECAPS(0x1070,10);
        uVar10 = 0;
        RELEASEDC(0x1070,uVar3);
        if ((param_2._2_2_ == 0 && (int)param_2 == 0) || ((*(uint *)((int)param_2 + 0x2a) & 4) == 0)
           ) {
LAB_1020_0173:
          local_16 = 0x1c;
          local_14 = 0x1060;
          local_1c = GETSTOCKOBJECT(0x1070,4,uVar10,uVar4,uVar9,uVar11);
          local_22 = DAT_1060_08d6;
          local_20 = 0;
          local_1e = Ordinal_389(0x1070,0,0,0,0x660002,0,0);
          local_1a = 0;
          local_2c = 0x100b;
          local_2a = 0xd0;
          local_28 = 0x1070;
          local_24 = 0;
          local_26 = 0;
          REGISTERCLASS(0x1070,&local_2c);
          uVar4 = 0;
          local_a = CREATEWINDOWEX(0x1070,0,DAT_1060_08d6,0,0x27102710,0,0,0x9000,0x1c,0x1060,0x1c,
                                   0x1060);
          if (local_a != 0) {
            Ordinal_609(0x1070,local_a,uVar4);
            SETCURSOR(0x1070,local_1e);
            uVar4 = GETDESKTOPWINDOW(0x1070);
            LOCKWINDOWUPDATE(0x1070,uVar4);
            uVar9 = 0x1028;
            FUN_1028_0c68();
            if (((DAT_1060_08ee == 0) && (local_e == 8)) && (iVar2 = FUN_1020_0b5a(), iVar2 != 0)) {
              DAT_1060_067a = 0x94;
              DAT_1060_067e = 0x1c0000;
              DAT_1060_06be = 8;
              DAT_1060_06c2 = 0x280;
              DAT_1060_06c6 = 0x1e0;
              WRITEPRIVATEPROFILESTRING(0x1028,0x4a,0x1060,0x62,0x1060,0x56,0x1060,0x3c);
              Ordinal_620();
              uVar4 = 0x1060;
              uVar9 = 0x1070;
              WRITEPRIVATEPROFILESTRING();
            }
            if (DAT_1060_08ee == 0) {
              FUN_1020_0884(8,1,uVar4);
              FUN_1020_0884(0x13,1);
            }
            FUN_1020_0866(1);
            local_8 = Ordinal_620(uVar9,(int)uVar1,param_1._2_2_ | 0x8000,(int)param_2,param_2._2_2_
                                 );
            iVar5 = GETDC(0x1070,0);
            local_4 = iVar5;
            uVar6 = GETDEVICECAPS(0x1070,0x26);
            iVar8 = local_4;
            iVar7 = GETDEVICECAPS();
            iVar2 = local_4;
            local_c = GETDEVICECAPS(0x1070,0xc);
            local_c = local_c * iVar7;
            uVar15 = 0;
            RELEASEDC(0x1070,local_4);
            if (((uVar6 & 0x100) != 0) && (local_c != 8)) {
              local_8 = 1;
            }
            if (local_8 != 0) {
              DAT_1060_070e = 0x94;
              DAT_1060_0712 = 0x3c0000;
              DAT_1060_0752 = (long)local_e;
              DAT_1060_0756 = (long)local_12;
              DAT_1060_075a = (long)local_10;
              DAT_1060_075e = 0;
              Ordinal_620(0x1070,4,0xc000,0x6ea,0x1060,uVar15,iVar2,iVar8,iVar5);
            }
            pcVar13 = (code *)((ulong)uVar15 << 0x10);
            uVar4 = 0x1070;
            FUN_1020_0866(0);
            if (((DAT_1060_08ee == 0) && (local_8 == 0)) &&
               ((param_2._2_2_ == 0 && (int)param_2 == 0 || ((uVar1 & 1) != 0)))) {
              pcVar13 = (code *)((ulong)pcVar13 & 0xffff0000);
              uVar9 = GETDC(0x1070,0);
              uVar4 = 0;
              SETCURSOR(0x1070,0);
              DEATH(0x1070,uVar9);
              RESURRECTION(0x1070,0,0,0,0,0);
              RELEASEDC(0x1070,uVar9);
            }
            uVar9 = (undefined2)((ulong)pcVar13 >> 0x10);
            if (DAT_1060_08ee == 0) {
              if (((param_2._2_2_ == 0 && (int)param_2 == 0) && ((uVar1 & 4) != 0)) ||
                 (local_8 != 0)) {
LAB_1020_03dd:
                uVar14 = (ulong)pcVar13 & 0xffff0000;
              }
              else {
                if (local_c < 9) {
                  pcVar13 = GETVERSION;
                  iVar2 = GETSYSTEMMETRICS(uVar4,0,0x1070);
                  uVar9 = (undefined2)((ulong)pcVar13 >> 0x10);
                  if (0x27f < iVar2) goto LAB_1020_03dd;
                }
                uVar14 = CONCAT22(uVar9,1);
              }
              FUN_1020_0aea(uVar14);
            }
            uVar4 = 0x3ed;
            LOCKWINDOWUPDATE(0x1070,0);
            if (local_a != 0) {
              DESTROYWINDOW(0x1070,local_a);
              uVar4 = 0x1060;
              UNREGISTERCLASS(0x1070,DAT_1060_08d6,0x1c);
            }
            if ((uVar1 & 4) == 0) {
              SYSTEMPARAMETERSINFO();
            }
            if ((uVar1 & 4) == 0) {
              uVar9 = 0x1058;
              iVar2 = FINDWINDOW(0x1070,10,0x1058,10);
              if (iVar2 == 0) {
                POSTMESSAGE(0x1070,0,0,0,0x15);
              }
              else {
                GETDESKTOPWINDOW(0x1070,uVar9,uVar4);
                iVar8 = GETWINDOW(0x1070,5);
                iVar7 = iVar2;
                local_4 = iVar8;
                iVar5 = local_a;
                while (local_a = iVar7, iVar8 != 0) {
                  if (iVar2 != iVar8) {
                    POSTMESSAGE();
                  }
                  iVar8 = GETWINDOW(0x1070,2);
                  iVar7 = local_a;
                  iVar5 = local_a;
                }
                param_1 = param_1 | 4;
                local_a = iVar5;
              }
            }
            if (((param_1 & 4) == 0) || (param_2._2_2_ == 0 && (int)param_2 == 0)) {
              SYSTEMPARAMETERSINFO();
            }
            if (local_8 == 0) goto LAB_1020_04dd;
            goto LAB_1020_04ee;
          }
LAB_1020_013b:
          local_8._0_2_ = -1;
        }
        else {
          if (*(int *)((int)param_2 + 0x68) == local_e) goto LAB_1020_013b;
          if (((4 < local_e) || (*(int *)((int)param_2 + 0x68) == local_e)) &&
             ((local_e < 5 || (4 < *(int *)((int)param_2 + 0x68))))) goto LAB_1020_0173;
          local_8._0_2_ = 1;
        }
        local_8._2_2_ = (int)local_8 >> 0xf;
        goto LAB_1020_04fa;
      }
    }
  }
LAB_1020_04ee:
LAB_1020_04fa:
  DAT_1060_08de = 0;
  return CONCAT22(local_8._2_2_,(int)local_8);
}



/* ==== FUN_1020_0502 @ 1020:0502 ==== 
 * signature: undefined __cdecl16far FUN_1020_0502(void)
 * body: 1020:0502-1020:0604;1020:0606-1020:064c
 */

uint __cdecl16far FUN_1020_0502(void)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  undefined2 local_9c;
  undefined2 local_9a;
  long local_98;
  long local_94;
  uint local_90;
  int local_8;
  uint local_6;
  undefined2 local_4;
  
  local_9c = 0x94;
  local_9a = 0;
  plVar6 = &local_98;
  for (iVar4 = 0x24; iVar4 != 0; iVar4 = iVar4 + -1) {
    plVar1 = plVar6;
    plVar6 = plVar6 + 1;
    *plVar1 = 0;
  }
  puVar9 = &local_9c;
  Ordinal_149();
  iVar4 = GETVERSION(0x1070,puVar9);
  local_6 = (uint)(iVar4 == 0x5f03);
  if (((local_98 != 4) || (local_94 != 0)) || (local_90 < 0x3b6)) {
    local_6 = 0;
  }
  uVar7 = 1;
  iVar4 = CREATESOLIDBRUSH();
  uVar8 = CONCAT22(uVar7,iVar4);
  DELETEOBJECT();
  uVar7 = 2;
  iVar2 = CREATESOLIDBRUSH(0x1070);
  DELETEOBJECT(0x1070,iVar2,uVar7,uVar8);
  uVar5 = local_6;
  if (iVar4 != iVar2) {
    uVar5 = 0;
  }
  uVar7 = 0x1060;
  iVar4 = GETMODULEHANDLE(0x1070,0x34);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  local_4 = GETDC(0x1070,0,uVar7);
  local_8 = 0x5250;
  iVar4 = ESCAPE(0x1070,0,0,&local_8,unaff_SS,2,8);
  DAT_1060_08d0 = (uint)(iVar4 != 0);
  local_8 = 0xc03;
  local_8 = ESCAPE(0x1070,0,0,&local_8,unaff_SS,2,8);
  if ((local_8 == 0) || (local_8 == 0x5250)) {
    DAT_1060_08ee = 0;
  }
  else {
    if ((char)local_8 == -1) {
      local_8 = local_8 + 1;
    }
    DAT_1060_08ee = 1;
  }
  iVar4 = GETDEVICECAPS(0x1070,0);
  if (iVar4 < 0x400) {
    uVar5 = 0;
  }
  uVar3 = GETDEVICECAPS(0x1070,0x5e);
  if ((uVar3 & 0x10) == 0) {
    uVar5 = 0;
  }
  uVar3 = GETDEVICECAPS(0x1070,0x5e);
  if ((uVar3 & 0x80) == 0) {
    uVar5 = 0;
  }
  RELEASEDC(0x1070,local_4);
  return uVar5;
}



/* ==== FUN_1020_064e @ 1020:064e ==== 
 * signature: undefined __stdcall16far FUN_1020_064e(void)
 * body: 1020:064e-1020:0762
 */

undefined4 __stdcall16far
FUN_1020_064e(undefined2 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  if (*param_4 == 0x5250) {
    if (((*(byte *)(param_4 + 0xe) & 0x40) != 0) && (*(char *)((int)param_4 + 9) != '\x10')) {
      *(byte *)(param_4 + 0xe) = *(byte *)(param_4 + 0xe) & 0xbf;
    }
    if (((*(byte *)(param_4 + 0xe) & 2) != 0) && (*(char *)((int)param_4 + 9) != '\b')) {
      *(byte *)(param_4 + 0xe) = *(byte *)(param_4 + 0xe) & 0xfd;
    }
    if (((*(byte *)((int)param_4 + 0x1d) & 0x10) != 0) && (*(char *)((int)param_4 + 9) != '\b')) {
      *(byte *)((int)param_4 + 0x1d) = *(byte *)((int)param_4 + 0x1d) & 0xef;
    }
  }
  if ((param_3._2_2_ == 0x27) && (DAT_1060_08de != 2)) {
    uVar9 = 0;
    uVar1 = GETDC();
    uVar8 = uVar1;
    uVar2 = GETDEVICECAPS(0x1070,0x26);
    if ((uVar2 & 0x100) != 0) {
      uVar7 = uVar1;
      SETSYSTEMPALETTEUSE(0x1070,1);
      uVar5 = 0x10;
      uVar4 = 0x1070;
      uVar6 = uVar1;
      uVar3 = GETSYSCOLOR();
      Ordinal_606(0x1070,8,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
      uVar3 = GETSYSCOLOR(0x1070,0xf,uVar1);
      Ordinal_606(0x1070,9,uVar3);
      uVar3 = GETSYSCOLOR(0x1070,0x14,uVar1);
      Ordinal_606(0x1070,0xf6,uVar3);
    }
    uVar8 = 0;
    RELEASEDC(0x1070,uVar1);
    FUN_1028_0be8(uVar8);
    unaff_CS = 0x1028;
    FUN_1028_0ca4(0);
  }
  FUN_1020_0866(0);
  uVar3 = Ordinal_3(unaff_CS,param_1,param_2,param_3,param_4,param_5);
  FUN_1020_0866(1);
  return uVar3;
}



/* ==== FUN_1020_0764 @ 1020:0764 ==== 
 * signature: undefined __cdecl16far FUN_1020_0764(void)
 * body: 1020:0764-1020:0790;1020:0792-1020:0864
 */

void __cdecl16far
FUN_1020_0764(undefined2 param_1,undefined2 param_2,undefined4 param_3,int param_4,int param_5,
             long *param_6,undefined2 param_7,int param_8)

{
  int iVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  code *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_a;
  
  uVar6 = 0x1060;
  uVar3 = param_1;
  uVar7 = param_2;
  iVar1 = LSTRCMPI(unaff_CS,0x34,0x1060,param_1);
  if (((iVar1 == 0) && ((int)param_3 == 3)) && (param_3._2_2_ == 0)) {
    pcVar4 = Ordinal_3;
    param_2 = uVar3;
  }
  else {
    uVar6 = GETMODULEHANDLE(0x1070,param_1);
    pcVar4 = (code *)GETPROCADDRESS(0x1070,(int)param_3,param_3._2_2_);
  }
  uVar3 = (undefined2)((ulong)pcVar4 >> 0x10);
  pcVar2 = (code *)pcVar4;
  if ((pcVar4 != (code *)0x0) && (param_5 != 0 || param_4 != 0)) {
    uVar5 = uVar3;
    GLOBALREALLOC(0x1070,0x82,0,0);
    uVar3 = ALLOCCSTODSALIAS(0x1070,uVar3,uVar5,uVar6,param_2,uVar7);
    local_a = (code *)CONCAT22(uVar3,pcVar2);
    if (param_8 == 0) {
      if (*param_6 != 0) {
        *(long *)pcVar2 = *param_6;
        *(long *)(pcVar2 + 4) = param_6[1];
        *param_6 = 0;
        param_6[1] = 0;
      }
    }
    else {
      if (*param_6 == 0) {
        *param_6 = *(long *)pcVar2;
        param_6[1] = *(long *)(pcVar2 + 4);
      }
      *local_a = (code)0xea;
      local_a = (code *)CONCAT22(uVar3,pcVar2 + 1);
      *(int *)local_a = param_4;
      *(int *)(pcVar2 + 3) = param_5;
    }
    FREESELECTOR(0x1070,local_a._2_2_);
  }
  return;
}



/* ==== FUN_1020_0866 @ 1020:0866 ==== 
 * signature: undefined __cdecl16far FUN_1020_0866(void)
 * body: 1020:0866-1020:0882
 */

void __cdecl16far FUN_1020_0866(undefined2 param_1)

{
  FUN_1020_0764(0x34,0x1060,3,0x64e,0x1020,0x77e,0x1060,param_1);
  return;
}



/* ==== FUN_1020_0884 @ 1020:0884 ==== 
 * signature: undefined __cdecl16far FUN_1020_0884(void)
 * body: 1020:0884-1020:08c5
 */

void __cdecl16far FUN_1020_0884(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (param_1 < 0x23) {
    iVar1 = param_1 * 8 + 0x786;
    uVar5 = 0x1060;
    uVar4 = 0x1060;
    uVar2 = GETMODULEHANDLE(unaff_CS,0x34);
    uVar3 = GETPROCADDRESS(0x1070,param_1,0);
    FUN_1020_0764(0x3c,0x1060,param_1,0,uVar3,uVar2,uVar4,iVar1,uVar5,param_2);
  }
  return;
}



/* ==== FUN_1020_08c6 @ 1020:08c6 ==== 
 * signature: undefined __cdecl16far FUN_1020_08c6(void)
 * body: 1020:08c6-1020:093b
 */

void __cdecl16far FUN_1020_08c6(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 local_1a [20];
  undefined4 local_6;
  
  if (DAT_1060_089e != 0) {
    puVar6 = &local_6;
    lVar4 = Ordinal_217();
    if (lVar4 == 0) {
      uVar1 = GETSYSTEMMETRICS(0x1070,1,puVar6);
      GETSYSTEMMETRICS(0x1070,0,uVar1);
      iVar2 = _WSPRINTF(0x1070,local_1a);
      puVar5 = local_1a;
      iVar3 = iVar2 >> 0xf;
      Ordinal_226();
      Ordinal_220(0x1070,local_6,iVar2,iVar3,puVar5);
    }
    DAT_1060_089e = 0;
  }
  return;
}



/* ==== FUN_1020_093c @ 1020:093c ==== 
 * signature: undefined __cdecl16far FUN_1020_093c(void)
 * body: 1020:093c-1020:095b
 */

void __cdecl16far FUN_1020_093c(undefined2 param_1)

{
  FUN_1020_0764(0x44,0x1060,0x1e3,0x95c,0x1020,0x8a0,0x1060,param_1);
  return;
}



/* ==== FUN_1020_095c @ 1020:095c ==== 
 * signature: undefined __stdcall16far FUN_1020_095c(void)
 * body: 1020:095c-1020:0972;1020:0974-1020:099e
 */

undefined2 __stdcall16far FUN_1020_095c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_3 == 0x2f) {
    uVar1 = 0;
  }
  else {
    FUN_1020_093c(0,0x1060);
    uVar1 = SYSTEMPARAMETERSINFO(unaff_CS,param_1,param_2);
    FUN_1020_093c();
  }
  return uVar1;
}



/* ==== FUN_1020_09a0 @ 1020:09a0 ==== 
 * signature: undefined __stdcall16far FUN_1020_09a0(void)
 * body: 1020:09a0-1020:09c7
 */

void __stdcall16far FUN_1020_09a0(void)

{
  undefined2 unaff_CS;
  
  FUN_1020_093c(0,0x1060);
  FUN_1020_08c6();
  KILLTIMER(unaff_CS,4);
  return;
}



/* ==== FUN_1020_09c8 @ 1020:09c8 ==== 
 * signature: undefined __cdecl16far FUN_1020_09c8(void)
 * body: 1020:09c8-1020:09f9
 */

void __cdecl16far FUN_1020_09c8(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar8 = 0x1060;
  uVar7 = 0x8fa;
  uVar6 = 0;
  uVar5 = 0;
  uVar1 = GETSYSTEMMETRICS();
  uVar4 = CONCAT22(unaff_CS,uVar1);
  uVar3 = 1;
  uVar2 = 0x1070;
  uVar1 = GETSYSTEMMETRICS(0x1070,1,uVar1,unaff_CS,uVar5,uVar6,uVar7,uVar8);
  SETRECT(0x1070,uVar1,uVar2,uVar3,uVar4);
  SYSTEMPARAMETERSINFO(0x1070,0,0x8e6,0x1060);
  FUN_1020_08c6();
  return;
}



/* ==== FUN_1020_09fa @ 1020:09fa ==== 
 * signature: undefined __cdecl16far FUN_1020_09fa(void)
 * body: 1020:09fa-1020:0ade;1020:0ae0-1020:0ae9
 */

void __cdecl16far FUN_1020_09fa(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined1 *puVar5;
  undefined1 local_1a [8];
  undefined1 local_12 [8];
  undefined1 local_a [4];
  undefined4 local_6;
  
  bVar1 = false;
  iVar2 = FINDWINDOW(unaff_CS,0,0,0x24);
  if (iVar2 != 0) {
    POSTMESSAGE();
    GETWINDOWRECT(0x1070,local_a,unaff_SS);
    SUBTRACTRECT(0x1070,local_a,unaff_SS,0x8fa,0x1060,local_12);
    iVar2 = EQUALRECT(0x1070,0x8e6,0x1060,0x8fa);
    if (iVar2 == 0) {
      iVar2 = EQUALRECT(0x1070,0x8e6,0x1060,local_12);
      if (iVar2 == 0) {
        bVar1 = true;
        FUN_1020_093c();
      }
    }
    if ((bVar1) && (param_1 == 0)) {
      DAT_1060_089e = 1;
      lVar4 = Ordinal_217(0x1070,&local_6);
      if (lVar4 == 0) {
        iVar2 = _WSPRINTF(0x1070,local_1a);
        puVar5 = local_1a;
        iVar3 = iVar2 >> 0xf;
        Ordinal_226();
        Ordinal_220(0x1070,local_6,iVar2,iVar3,puVar5);
        return;
      }
    }
    else {
      DAT_1060_089e = 0;
    }
  }
  return;
}



/* ==== FUN_1020_0aea @ 1020:0aea ==== 
 * signature: undefined __cdecl16far FUN_1020_0aea(void)
 * body: 1020:0aea-1020:0b59
 */

undefined2 __cdecl16far FUN_1020_0aea(int param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  local_4 = 0;
  uVar1 = 0x5e;
  SYSTEMPARAMETERSINFO(unaff_CS,0,&local_4,unaff_SS,0);
  if (param_1 != 0) {
    uVar2 = 0x5d;
    SYSTEMPARAMETERSINFO(0x1070,0,0,0,2);
    FUN_1020_0884(3,1,uVar2,uVar1);
    uVar1 = 0x5d;
    SYSTEMPARAMETERSINFO(0x1070,0,0,0,local_4);
    FUN_1020_0884(3,0,uVar1);
    return 1;
  }
  SYSTEMPARAMETERSINFO(0x1070,0,0,0,local_4);
  return 1;
}



/* ==== FUN_1020_0b5a @ 1020:0b5a ==== 
 * signature: undefined __cdecl16far FUN_1020_0b5a(void)
 * body: 1020:0b5a-1020:0ba4
 */

undefined2 __cdecl16far FUN_1020_0b5a(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_52 [80];
  
  GETMODULEHANDLE(unaff_CS);
  GETMODULEFILENAME(0x1070,0x50,local_52,unaff_SS);
  iVar1 = LSTRLEN(0x1070,local_52);
  if (6 < iVar1) {
    iVar1 = LSTRCMPI(0x1070,0x32,0x1058,local_52 + iVar1 + -7);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1028_0000 @ 1028:0000 ==== 
 * signature: undefined __cdecl16far FUN_1028_0000(void)
 * body: 1028:0000-1028:001f
 */

undefined2 __cdecl16far FUN_1028_0000(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
                    /* Segment:    6
                       Offset:     000033a0
                       Length:     20e8
                       Min Alloc:  20e8
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar1 = CREATEBITMAP(unaff_CS,0,0x10001);
  SETOBJECTOWNER(0x1070,0);
  return uVar1;
}



/* ==== FUN_1028_0020 @ 1028:0020 ==== 
 * signature: undefined __cdecl16far FUN_1028_0020(void)
 * body: 1028:0020-1028:004e
 */

undefined2 __cdecl16far FUN_1028_0020(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar1 = SETHOOKFLAGS(unaff_CS,2);
  uVar2 = SELECTOBJECT(0x1070,param_2);
  SETHOOKFLAGS(0x1070,uVar1);
  return uVar2;
}



/* ==== FUN_1028_0050 @ 1028:0050 ==== 
 * signature: undefined __cdecl16far FUN_1028_0050(void)
 * body: 1028:0050-1028:007d
 */

bool __cdecl16far FUN_1028_0050(undefined2 param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1028_0000();
  iVar2 = FUN_1028_0020(param_1,uVar1);
  if (iVar2 != 0) {
    FUN_1028_0020(param_1,iVar2);
  }
  return iVar2 != 0;
}



/* ==== FUN_1028_007e @ 1028:007e ==== 
 * signature: undefined __cdecl16far FUN_1028_007e(void)
 * body: 1028:007e-1028:00a6
 */

undefined2 __cdecl16far FUN_1028_007e(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = FUN_1028_0050(param_1);
  if (iVar1 == 0) {
    iVar1 = GETDEVICECAPS(unaff_CS,2);
    if (iVar1 == 1) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1028_00a8 @ 1028:00a8 ==== 
 * signature: undefined __cdecl16far FUN_1028_00a8(void)
 * body: 1028:00a8-1028:00c6
 */

undefined2 __cdecl16far FUN_1028_00a8(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = SETOBJECTOWNER(unaff_CS,0);
  SETOBJECTOWNER(0x1070,uVar1);
  return uVar1;
}



/* ==== FUN_1028_00c8 @ 1028:00c8 ==== 
 * signature: undefined __cdecl16far FUN_1028_00c8(void)
 * body: 1028:00c8-1028:00e6
 */

undefined2 __cdecl16far FUN_1028_00c8(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = MAKEOBJECTPRIVATE(unaff_CS,0);
  MAKEOBJECTPRIVATE(0x1070,uVar1);
  return uVar1;
}



/* ==== FUN_1028_00e8 @ 1028:00e8 ==== 
 * signature: undefined __cdecl16far FUN_1028_00e8(void)
 * body: 1028:00e8-1028:0110;1028:0112-1028:0117
 */

undefined2 __cdecl16far FUN_1028_00e8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar2 = 0;
  do {
    iVar1 = GETSTOCKOBJECT(unaff_CS,iVar2);
    if (iVar1 == param_1) {
      return 1;
    }
    iVar2 = iVar2 + 1;
    unaff_CS = 0x1070;
  } while (iVar2 < 0x12);
  iVar2 = FUN_1028_0000();
  if (iVar2 == param_1) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1028_0118 @ 1028:0118 ==== 
 * signature: undefined __cdecl16far FUN_1028_0118(void)
 * body: 1028:0118-1028:0133
 */

undefined2 __cdecl16far FUN_1028_0118(void)

{
  undefined2 unaff_ES;
  
  ISGDIOBJECT();
  return unaff_ES;
}



/* ==== FUN_1028_0134 @ 1028:0134 ==== 
 * signature: undefined __cdecl16far FUN_1028_0134(void)
 * body: 1028:0134-1028:018e;1028:0190-1028:01cc;1028:01ce-1028:025d
 */

int __cdecl16far FUN_1028_0134(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_12;
  int local_10;
  int local_e;
  int *local_c;
  int local_8;
  
  uVar2 = FUN_1028_0118();
  local_12 = 0;
  local_10 = 0;
  local_e = 0;
  do {
    piVar1 = (int *)*(undefined2 *)(*(int *)0x6 + 0x14);
    uVar5 = unaff_CS;
    while (piVar1 != (int *)0x0) {
      local_c = piVar1 + 1;
      local_8 = *piVar1;
      while (local_8 != 0) {
        uVar4 = uVar5;
        if (local_c[1] != -1) {
          if ((*(byte *)(local_c + 1) & 0x10) == 0) {
            uVar4 = 0x1070;
            iVar3 = ISGDIOBJECT(uVar5,local_c);
            if (iVar3 == 7) {
              if (local_e == 0) goto LAB_1028_01ce;
              *(undefined2 *)(local_12 * 4 + local_e) = local_c;
              *(undefined2 *)(local_12 * 4 + local_e + 2) = 0x2a;
LAB_1028_01ca:
              uVar4 = 0x1070;
              local_12 = local_12 + 1;
            }
          }
          else {
            uVar4 = 0x1070;
            iVar3 = ISGDIOBJECT(uVar5,local_c);
            if (iVar3 != 0) {
              if (local_e != 0) {
                *(undefined2 *)(local_12 * 4 + local_e) = local_c;
                *(int *)(local_12 * 4 + local_e + 2) = iVar3;
                goto LAB_1028_01ca;
              }
LAB_1028_01ce:
              uVar4 = 0x1070;
              local_10 = local_10 + 1;
            }
          }
        }
        local_c = local_c + 2;
        uVar5 = uVar4;
        local_8 = local_8 + -1;
      }
      piVar1 = (int *)*local_c;
    }
    if (local_e != 0) {
      *(undefined2 *)(local_12 * 4 + local_e) = 0;
      *(undefined2 *)(local_12 * 4 + local_e + 2) = 0;
      return local_e;
    }
    unaff_CS = 0x1070;
    local_e = LOCALALLOC(uVar5,(local_10 + 1) * 4);
    if (local_e == 0) {
      return 0;
    }
  } while( true );
}



/* ==== FUN_1028_025e @ 1028:025e ==== 
 * signature: undefined __cdecl16far FUN_1028_025e(void)
 * body: 1028:025e-1028:0268;1028:026a-1028:0277
 */

bool __cdecl16far FUN_1028_025e(void)

{
  if (DAT_1060_08e0 != 0) {
    return true;
  }
  DAT_1060_08e0 = FUN_1028_0134();
  return DAT_1060_08e0 != 0;
}



/* ==== FUN_1028_0278 @ 1028:0278 ==== 
 * signature: undefined __cdecl16far FUN_1028_0278(void)
 * body: 1028:0278-1028:028e
 */

void __cdecl16far FUN_1028_0278(void)

{
  if (DAT_1060_08e0 != 0) {
    LOCALFREE();
    DAT_1060_08e0 = 0;
  }
  return;
}



/* ==== FUN_1028_0290 @ 1028:0290 ==== 
 * signature: undefined __cdecl16far FUN_1028_0290(void)
 * body: 1028:0290-1028:02d8
 */

void __cdecl16far FUN_1028_0290(int param_1,code *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((DAT_1060_08e0 != (int *)0x0) && (*DAT_1060_08e0 != 0)) {
    iVar1 = 0;
    do {
      if (*(int *)((int)DAT_1060_08e0 + iVar1 + 2) == param_1) {
        (*param_2)();
      }
      iVar1 = iVar1 + 4;
    } while (*(int *)(iVar1 + (int)DAT_1060_08e0) != 0);
  }
  return;
}



/* ==== FUN_1028_02da @ 1028:02da ==== 
 * signature: undefined __cdecl16far FUN_1028_02da(void)
 * body: 1028:02da-1028:0303
 */

int __cdecl16far FUN_1028_02da(undefined2 param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = FUN_1028_0000();
  iVar2 = FUN_1028_0020(param_1,uVar1);
  if (iVar2 != 0) {
    FUN_1028_0020(param_1,iVar2);
  }
  return iVar2;
}



/* ==== FUN_1028_0304 @ 1028:0304 ==== 
 * signature: undefined __cdecl16far FUN_1028_0304(void)
 * body: 1028:0304-1028:0330
 */

int __cdecl16far FUN_1028_0304(undefined2 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 4;
  uVar1 = GETSTOCKOBJECT();
  iVar2 = FUN_1028_0020(param_1,uVar1,uVar3);
  if (iVar2 != 0) {
    FUN_1028_0020(param_1,iVar2,uVar3);
  }
  return iVar2;
}



/* ==== FUN_1028_0332 @ 1028:0332 ==== 
 * signature: undefined __cdecl16far FUN_1028_0332(void)
 * body: 1028:0332-1028:035e
 */

int __cdecl16far FUN_1028_0332(undefined2 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 7;
  uVar1 = GETSTOCKOBJECT();
  iVar2 = FUN_1028_0020(param_1,uVar1,uVar3);
  if (iVar2 != 0) {
    FUN_1028_0020(param_1,iVar2,uVar3);
  }
  return iVar2;
}



/* ==== FUN_1028_0360 @ 1028:0360 ==== 
 * signature: undefined __cdecl16far FUN_1028_0360(void)
 * body: 1028:0360-1028:038c
 */

int __cdecl16far FUN_1028_0360(void)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = GETSTOCKOBJECT();
  iVar2 = SELECTPALETTE(0x1070,0,uVar1);
  if (iVar2 != 0) {
    SELECTPALETTE(0x1070,0,iVar2);
  }
  return iVar2;
}



/* ==== FUN_1028_038e @ 1028:038e ==== 
 * signature: undefined __cdecl16far FUN_1028_038e(void)
 * body: 1028:038e-1028:03f8;1028:03fa-1028:03ff
 */

int __cdecl16far FUN_1028_038e(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = 0;
  uVar1 = CREATECOMPATIBLEDC();
  uVar5 = uVar1;
  iVar2 = SELECTOBJECT(0x1070,param_1);
  DELETEDC(0x1070,uVar1,uVar5,uVar6);
  if ((iVar2 == 0) && (DAT_1060_08e0 != (int *)0x0)) {
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = *DAT_1060_08e0;
    while (iVar2 != 0) {
      if ((*(int *)((int)DAT_1060_08e0 + iVar3 + 2) == 7) &&
         (iVar2 = FUN_1028_02da(*(undefined2 *)((int)DAT_1060_08e0 + iVar3)), iVar2 == param_1)) {
        return DAT_1060_08e0[iVar4 * 2];
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 4;
      iVar2 = *(int *)(iVar3 + (int)DAT_1060_08e0);
    }
  }
  return 0;
}



/* ==== FUN_1028_0400 @ 1028:0400 ==== 
 * signature: undefined __cdecl16far FUN_1028_0400(void)
 * body: 1028:0400-1028:049c;1028:049e-1028:04cc;1028:04ce-1028:04d3
 */

int __cdecl16far FUN_1028_0400(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_4 = FUN_1028_00a8(param_1);
  local_12 = 0;
  local_e = 0;
  uVar4 = 0xf;
  local_6 = GETSTOCKOBJECT();
  local_c = 0;
  local_8 = 0;
  iVar2 = 0;
  if (*DAT_1060_08e0 != 0) {
    local_a = 0;
    iVar3 = 0;
    do {
      if (((*(int *)((int)DAT_1060_08e0 + iVar3 + 2) == 4) &&
          (iVar2 = *(int *)((int)DAT_1060_08e0 + iVar3), iVar2 != local_6)) &&
         (iVar1 = FUN_1028_00a8(iVar2,uVar4), iVar1 == local_4)) {
        local_10 = 0;
        GETOBJECT(0x1070,&local_10,unaff_SS,2);
        if (local_10 < 0x15) {
          local_c = local_c + 1;
          local_12 = iVar2;
        }
        else {
          local_a = local_a + 1;
          local_e = iVar2;
        }
      }
      iVar3 = iVar3 + 4;
      iVar2 = local_a;
    } while (*(int *)((int)DAT_1060_08e0 + iVar3) != 0);
  }
  if ((iVar2 != 1) && ((iVar2 != 2 || (local_c != 0)))) {
    if ((local_c == 1) && (iVar2 == 0)) {
      return local_12;
    }
    if ((local_c == 0) && (iVar2 == 0)) {
      iVar2 = GETSTOCKOBJECT(0x1070,0xf);
      return iVar2;
    }
    return 0;
  }
  return local_e;
}



/* ==== FUN_1028_04d4 @ 1028:04d4 ==== 
 * signature: undefined __cdecl16far FUN_1028_04d4(void)
 * body: 1028:04d4-1028:05c3
 */

int __cdecl16far FUN_1028_04d4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_18 [8];
  char local_10;
  char local_f;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 0;
  iVar2 = param_1;
  iVar1 = GETOBJECT(unaff_CS,local_18,unaff_SS,0xe);
  if (iVar1 == 0) {
    return 0;
  }
  if (local_e != 0) {
    return 0;
  }
  if (local_f != '\b') {
    return 0;
  }
  if (local_10 == '\x01') {
    local_6 = GETBITMAPDIMENSION(0x1070,param_1,iVar2);
    iVar2 = (int)((ulong)local_6 >> 0x10);
    if (local_6 != 0) {
      iVar1 = ISGDIOBJECT(0x1070,iVar2);
      if (iVar1 == 4) {
        iVar1 = GETSTOCKOBJECT(0x1070,0xf);
        if (iVar2 != iVar1) {
          return iVar2;
        }
      }
    }
    iVar2 = ISCLIPBOARDFORMATAVAILABLE(0x1070,9);
    if (iVar2 != 0) {
      iVar1 = local_a._2_2_;
      iVar2 = (int)local_a;
      iVar3 = OPENCLIPBOARD(0x1070,0);
      if (iVar3 != 0) {
        iVar1 = GETCLIPBOARDDATA(0x1070,9);
        iVar2 = GETCLIPBOARDDATA(0x1070,2);
        CLOSECLIPBOARD(0x1070);
      }
      if (param_1 == iVar2) {
        return iVar1;
      }
    }
    iVar2 = FUN_1028_0400(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_1028_038e(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      local_6._2_2_ = iVar2;
      iVar2 = FUN_1028_0360(iVar2);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar1 = GETSTOCKOBJECT(0x1070,0xf);
    if (iVar1 == iVar2) {
      return 0;
    }
    return iVar2;
  }
  return 0;
}



/* ==== FUN_1028_05c4 @ 1028:05c4 ==== 
 * signature: undefined __cdecl16far FUN_1028_05c4(void)
 * body: 1028:05c4-1028:05e2;1028:05e4-1028:0812
 */

undefined2 __cdecl16far FUN_1028_05c4(undefined2 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 uVar8;
  ulong uVar7;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 local_44c [2];
  int local_444;
  int local_442;
  undefined2 local_43e;
  undefined4 local_434;
  uint local_424 [512];
  undefined1 local_24 [4];
  int local_20;
  int local_1e;
  char local_1c;
  char local_1b;
  long local_1a;
  undefined2 local_16;
  undefined2 local_12;
  undefined4 local_10;
  long local_c;
  undefined2 local_8;
  int local_6;
  uint *local_4;
  
  uVar3 = param_1;
  iVar2 = GETOBJECT(unaff_CS,local_24,unaff_SS,0xe);
  if (((iVar2 != 0) && (local_1a == 0)) && ((local_1c != '\x01' || (local_1b != '\x01')))) {
    local_10 = GETBITMAPDIMENSION(0x1070,param_1,uVar3);
    local_16 = FUN_1028_00a8(param_1);
    iVar2 = FUN_1028_04d4(param_1);
    uVar11 = 0x625;
    uVar3 = GETDC(0x1070,0);
    if (iVar2 != 0) {
      uVar9 = uVar3;
      SELECTPALETTE(0x1070,1,iVar2);
      uVar11 = uVar3;
      REALIZEPALETTE(0x1070,uVar3,uVar9);
    }
    local_44c[0] = 0x28;
    local_43e = 0;
    uVar10 = uVar3;
    GETDIBITS(0x1070,0,local_44c,unaff_SS,0,0,1,0,param_1);
    uVar8 = 0;
    uVar9 = uVar3;
    GETDIBITS();
    local_434 = 0x42424242;
    local_444 = -local_20;
    local_442 = local_444 >> 0xf;
    if (iVar2 == 0) {
      uVar7 = CONCAT22(uVar8,uVar3);
      uVar4 = GETDEVICECAPS(0x1070,0x26);
      if ((uVar4 & 0x100) != 0) {
        GETSYSTEMPALETTEENTRIES();
        puVar5 = local_424;
        local_6 = 0x100;
        local_8 = uVar3;
        local_4 = puVar5;
        iVar2 = 0x100;
        do {
          uVar4 = *puVar5;
          *puVar5 = uVar4 & 0xff00 | (uint)(byte)puVar5[1];
          puVar5[1] = uVar4 & 0xff;
          puVar5 = puVar5 + 2;
          iVar2 = iVar2 + -1;
          uVar3 = local_8;
        } while (iVar2 != 0);
      }
    }
    else {
      uVar8 = 0xf;
      uVar11 = GETSTOCKOBJECT(0x1070,0xf,uVar3,uVar9,uVar10,uVar11);
      uVar7 = CONCAT22(uVar8,uVar11);
      SELECTPALETTE(0x1070,1,uVar11);
    }
    uVar7 = uVar7 & 0xffff0000;
    RELEASEDC(0x1070,uVar3);
    local_c = (long)local_20 * (long)local_1e;
    uVar11 = 0x42;
    uVar3 = GLOBALALLOC();
    lVar6 = GLOBALLOCK(0x1070,uVar3,uVar11,uVar7);
    local_12 = (undefined2)((ulong)lVar6 >> 0x10);
    if (lVar6 != 0) {
      uVar3 = param_1;
      GETBITMAPBITS(0x1070,lVar6,local_c);
      uVar11 = param_1;
      local_8 = MAKEOBJECTPRIVATE();
      local_4 = (uint *)FUN_1028_038e(param_1,uVar11,uVar3);
      if (local_4 != (uint *)0x0) {
        uVar3 = FUN_1028_0000(local_4);
        SELECTOBJECT(0x1070,uVar3);
      }
      local_6 = FUN_1028_0d18(param_1,0x10);
      if (local_6 != 0) {
        FUN_1028_0d3e(param_1,0x10);
      }
      DELETEOBJECT(0x1070,param_1);
      uVar3 = 0x1070;
      iVar2 = ISGDIOBJECT(0x1070,param_1);
      if (iVar2 == 0) {
        Ordinal_489(0x1070,0,0,0,0,local_44c);
        uVar3 = param_1;
        SETBITMAPBITS(0x1070,(int)lVar6,local_12,local_c);
      }
      uVar11 = local_12;
      uVar3 = GLOBALHANDLE(0x1070,local_12,uVar3);
      GLOBALUNLOCK(0x1070,uVar3);
      uVar3 = GLOBALHANDLE();
      GLOBALFREE(0x1070,uVar3,uVar11);
      if (local_6 != 0) {
        FUN_1028_0d3e(param_1,0x10,local_6);
      }
      SETOBJECTOWNER(0x1070,local_16);
      MAKEOBJECTPRIVATE();
      uVar1 = local_10;
      if (local_4 != (uint *)0x0) {
        SELECTOBJECT(0x1070,param_1);
        uVar1 = local_10;
      }
      local_10._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
      local_10._0_2_ = (undefined2)uVar1;
      SETBITMAPDIMENSION(0x1070,local_10._2_2_,(undefined2)local_10);
      local_10 = uVar1;
      return param_1;
    }
  }
  return 0;
}



/* ==== FUN_1028_0814 @ 1028:0814 ==== 
 * signature: undefined __cdecl16far FUN_1028_0814(void)
 * body: 1028:0814-1028:0866;1028:0868-1028:08a8;1028:08aa-1028:08ae;1028:08b0-1028:0960;1028:0962-1028:09dc;1028:09de-1028:0a6a
 */

undefined2 __cdecl16far FUN_1028_0814(undefined2 param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 local_452 [2];
  int local_450;
  int local_44e;
  int local_44c;
  byte local_44a;
  byte local_449;
  long local_448;
  undefined1 local_444 [10];
  int local_43a;
  long local_42c;
  undefined2 local_1a;
  uint local_18;
  uint local_16;
  undefined2 local_14;
  undefined4 local_12;
  long local_e;
  undefined2 local_a;
  int local_8;
  uint local_6;
  undefined2 local_4;
  
  uVar2 = GETDC();
  local_18 = GETDEVICECAPS(0x1070,0xc);
  uVar5 = uVar2;
  local_16 = GETDEVICECAPS(0x1070,0xe);
  uVar6 = uVar2;
  local_6 = GETDEVICECAPS(0x1070,0x26);
  uVar7 = 0;
  RELEASEDC(0x1070,uVar2);
  uVar2 = param_1;
  iVar3 = GETOBJECT(0x1070,local_452,unaff_SS,0x436);
  if ((((iVar3 != 0) && (local_448 != 0)) && (local_449 != 1)) &&
     ((local_42c == 0x42424242 && (local_43a < 0)))) {
    if ((local_450 == 8) && (local_44e == 8)) {
      param_2 = 1;
    }
    if (((param_2 != 0) || ((local_6 & 0x100) != 0)) &&
       ((param_2 != 0 || ((local_44a == local_16 && (local_449 == local_18)))))) {
      local_12 = GETBITMAPDIMENSION(0x1070,param_1,uVar2,uVar7,uVar6,uVar5);
      local_14 = FUN_1028_00a8(param_1);
      local_8 = FUN_1028_038e(param_1);
      uVar6 = 0x42;
      local_e = (long)local_44e * (long)local_44c;
      uVar2 = GLOBALALLOC(0x1070,local_e);
      lVar4 = GLOBALLOCK(0x1070,uVar2,uVar6);
      local_1a = (undefined2)((ulong)lVar4 >> 0x10);
      uVar2 = (undefined2)lVar4;
      if (lVar4 != 0) {
        uVar6 = param_1;
        local_a = MAKEOBJECTPRIVATE(0x1070,0);
        if (local_8 != 0) {
          uVar6 = FUN_1028_0000(local_8,uVar6);
          SELECTOBJECT(0x1070,uVar6);
        }
        uVar6 = GETDC(0x1070,0);
        local_4 = uVar6;
        if ((local_44a == local_16) && (local_449 == local_18)) {
          uVar5 = 0x1070;
          uVar6 = param_1;
          GETBITMAPBITS(0x1070,uVar2,local_1a,local_e);
        }
        else {
          uVar5 = uVar2;
          GETDIBITS(0x1070,0,local_444,unaff_SS,uVar2,local_1a,local_44e,0,param_1);
        }
        local_6 = FUN_1028_0d18(param_1,0x10,uVar6);
        if (local_6 != 0) {
          uVar5 = 0x996;
          FUN_1028_0d3e(param_1,0x10);
        }
        DELETEOBJECT(0x1070,param_1);
        uVar6 = 0x9a5;
        iVar3 = ISGDIOBJECT(0x1070,param_1);
        if (iVar3 == 0) {
          uVar6 = local_4;
          CREATECOMPATIBLEBITMAP(0x1070,local_44e,local_450);
          if ((local_44a == local_16) && (local_449 == local_18)) {
            uVar5 = param_1;
            SETBITMAPBITS(0x1070,uVar2,local_1a,local_e);
          }
          else {
            uVar5 = local_4;
            SETDIBITS(0x1070,0,local_444,unaff_SS,uVar2,local_1a,local_44e,0,param_1);
          }
        }
        uVar7 = 0;
        RELEASEDC(0x1070,local_4);
        uVar2 = local_1a;
        uVar6 = GLOBALHANDLE(0x1070,local_1a,uVar7,uVar5,uVar6);
        GLOBALUNLOCK(0x1070,uVar6);
        uVar2 = GLOBALHANDLE(0x1070,uVar2);
        GLOBALFREE(0x1070,uVar2);
        if (local_6 != 0) {
          FUN_1028_0d3e(param_1,0x10,local_6);
        }
        SETOBJECTOWNER(0x1070,local_14);
        MAKEOBJECTPRIVATE(0x1070,local_a);
        uVar1 = local_12;
        if (local_8 != 0) {
          SELECTOBJECT(0x1070,param_1);
          uVar1 = local_12;
        }
        local_12._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
        local_12._0_2_ = (undefined2)uVar1;
        SETBITMAPDIMENSION(0x1070,local_12._2_2_,(undefined2)local_12);
        local_12 = uVar1;
        return param_1;
      }
    }
  }
  return 0;
}



/* ==== FUN_1028_0a6c @ 1028:0a6c ==== 
 * signature: undefined __cdecl16far FUN_1028_0a6c(void)
 * body: 1028:0a6c-1028:0b3b
 */

void __cdecl16far FUN_1028_0a6c(void)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 local_42e;
  undefined4 local_42a;
  undefined4 local_426;
  undefined2 local_422;
  uint local_420;
  undefined4 local_41e;
  undefined4 local_41a;
  undefined4 local_416;
  undefined4 local_412;
  undefined2 local_40e;
  undefined2 local_40c;
  undefined4 local_40a;
  undefined4 local_406;
  undefined4 local_3fe;
  uint local_6;
  int local_4;
  
  uVar5 = 0x10001;
  uVar3 = 0;
  iVar1 = CREATEBITMAP(unaff_CS,0,0,0x10001);
  if (iVar1 != 0) {
    uVar5 = uVar5 & 0xffff0000;
    uVar4 = 0x10700a95;
    uVar2 = CREATECOMPATIBLEDC();
    if (uVar2 != 0) {
      SELECTOBJECT(0x1070,iVar1);
      local_42e = 0x28;
      local_42a = 1;
      local_426 = 1;
      local_41e = 0;
      local_41a = 0;
      local_416 = 0;
      local_412 = 0;
      local_40e = 2;
      local_40c = 0;
      local_40a = 0;
      local_406 = 0x10101;
      local_3fe = 0x20202;
      local_422 = 1;
      local_420 = 1;
      local_6 = uVar2;
      local_4 = iVar1;
      do {
        uVar4 = (ulong)uVar2;
        SETDIBITS(0x1070,1,&local_42e,unaff_SS,&local_42e,unaff_SS,1,0,iVar1);
        local_420 = local_420 + 4 & 0xfffe;
      } while (local_420 < 9);
      DELETEDC(0x1070,uVar2,uVar4);
      uVar3 = uVar2;
    }
    DELETEOBJECT(0x1070,iVar1,uVar3,uVar4,uVar5);
  }
  return;
}



/* ==== FUN_1028_0b3c @ 1028:0b3c ==== 
 * signature: undefined __cdecl16far FUN_1028_0b3c(void)
 * body: 1028:0b3c-1028:0be6
 */

void __cdecl16far FUN_1028_0b3c(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  ulong uVar3;
  
  uVar2 = param_1;
  uVar1 = SETHOOKFLAGS(unaff_CS,2);
  uVar2 = GETSTOCKOBJECT(0x1070,4,param_1,param_1,uVar2);
  uVar2 = SELECTOBJECT(0x1070,uVar2);
  SELECTOBJECT(0x1070,uVar2);
  uVar2 = GETSTOCKOBJECT(0x1070,7,param_1,param_1);
  uVar2 = SELECTOBJECT(0x1070,uVar2);
  SELECTOBJECT(0x1070,uVar2);
  uVar2 = GETSTOCKOBJECT(0x1070,0xf,param_1,param_1);
  uVar2 = GDISELECTPALETTE(0x1070,1,uVar2);
  GDISELECTPALETTE(0x1070,1,uVar2);
  uVar3 = GETTEXTCOLOR(0x1070,param_1,param_1);
  SETTEXTCOLOR(0x1070,uVar3 ^ 0xffffff);
  uVar2 = param_1;
  SETTEXTCOLOR(0x1070,uVar3);
  uVar3 = GETBKCOLOR(0x1070,param_1,param_1,uVar2);
  SETBKCOLOR(0x1070,uVar3 ^ 0xffffff);
  SETBKCOLOR(0x1070,uVar3);
  SETHOOKFLAGS(0x1070,uVar1);
  return;
}



/* ==== FUN_1028_0be8 @ 1028:0be8 ==== 
 * signature: undefined __cdecl16far FUN_1028_0be8(void)
 * body: 1028:0be8-1028:0c4e
 */

void __cdecl16far FUN_1028_0be8(void)

{
  FUN_1028_025e();
  FUN_1028_0a6c();
  FUN_1028_0290(2,0xd6c,0x1028,0);
  FUN_1028_0290(1,0xd6c,0x1028,0);
  FUN_1028_0290(7,0xb3c,0x1028,0);
  FUN_1028_0290(0x2a,0x12ee,0x1028,0);
  FUN_1028_0290(0x2a,0x120c,0x1028,0);
  FUN_1028_0278();
  return;
}



/* ==== FUN_1028_0c50 @ 1028:0c50 ==== 
 * signature: undefined __cdecl16far FUN_1028_0c50(void)
 * body: 1028:0c50-1028:0c5b
 */

void __cdecl16far FUN_1028_0c50(undefined2 param_1)

{
  FUN_1028_05c4(param_1);
  return;
}



/* ==== FUN_1028_0c5c @ 1028:0c5c ==== 
 * signature: undefined __cdecl16far FUN_1028_0c5c(void)
 * body: 1028:0c5c-1028:0c67
 */

void __cdecl16far FUN_1028_0c5c(undefined2 param_1)

{
  FUN_1028_0dda(param_1);
  return;
}



/* ==== FUN_1028_0c68 @ 1028:0c68 ==== 
 * signature: undefined __cdecl16far FUN_1028_0c68(void)
 * body: 1028:0c68-1028:0c94
 */

void __cdecl16far FUN_1028_0c68(void)

{
  FUN_1028_025e();
  FUN_1028_0290(5,0xc50,0x1028,0);
  FUN_1028_0290(2,0xc5c,0x1028,0);
  FUN_1028_0278();
  return;
}



/* ==== FUN_1028_0c96 @ 1028:0c96 ==== 
 * signature: undefined __cdecl16far FUN_1028_0c96(void)
 * body: 1028:0c96-1028:0ca2
 */

void __cdecl16far FUN_1028_0c96(undefined4 param_1)

{
  FUN_1028_0814(param_1);
  return;
}



/* ==== FUN_1028_0ca4 @ 1028:0ca4 ==== 
 * signature: undefined __cdecl16far FUN_1028_0ca4(void)
 * body: 1028:0ca4-1028:0cc5
 */

void __cdecl16far FUN_1028_0ca4(int param_1)

{
  FUN_1028_025e();
  FUN_1028_0290(5,0xc96,0x1028,(long)param_1);
  FUN_1028_0278();
  return;
}



/* ==== FUN_1028_0cc6 @ 1028:0cc6 ==== 
 * signature: undefined __cdecl16far FUN_1028_0cc6(void)
 * body: 1028:0cc6-1028:0cee;1028:0cf0-1028:0d16
 */

int __cdecl16far FUN_1028_0cc6(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  
  uVar1 = FUN_1028_0118();
  iVar2 = ISBADREADPTR(unaff_CS,2,param_1);
  if (iVar2 == 0) {
    iVar2 = *param_1;
    iVar3 = ISBADREADPTR(0x1070,2,iVar2 + param_2);
    if (iVar3 == 0) {
      return iVar2 + param_2;
    }
  }
  return 0;
}



/* ==== FUN_1028_0d18 @ 1028:0d18 ==== 
 * signature: undefined __cdecl16far FUN_1028_0d18(void)
 * body: 1028:0d18-1028:0d38;1028:0d3a-1028:0d3d
 */

undefined2 __cdecl16far FUN_1028_0d18(undefined4 param_1)

{
  undefined2 *puVar1;
  int in_DX;
  undefined4 local_6;
  
  puVar1 = (undefined2 *)FUN_1028_0cc6(param_1);
  local_6 = (undefined2 *)CONCAT22(in_DX,puVar1);
  if (in_DX != 0 || puVar1 != (undefined2 *)0x0) {
    return *local_6;
  }
  return 0;
}



/* ==== FUN_1028_0d3e @ 1028:0d3e ==== 
 * signature: undefined __cdecl16far FUN_1028_0d3e(void)
 * body: 1028:0d3e-1028:0d6b
 */

undefined2 __cdecl16far FUN_1028_0d3e(undefined4 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int in_DX;
  undefined2 uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined2 *)FUN_1028_0cc6(param_1);
  if (in_DX != 0 || puVar1 != (undefined2 *)0x0) {
    uVar2 = *puVar1;
    *puVar1 = param_2;
  }
  return uVar2;
}



/* ==== FUN_1028_0d6c @ 1028:0d6c ==== 
 * signature: undefined __cdecl16far FUN_1028_0d6c(void)
 * body: 1028:0d6c-1028:0dd8
 */

void __cdecl16far FUN_1028_0d6c(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  iVar1 = ISGDIOBJECT();
  iVar2 = FUN_1028_0d18(param_1,0);
  if (iVar2 != 0) {
    if (iVar1 == 2) {
      uVar4 = 1;
      uVar3 = CREATESOLIDBRUSH(0x1070,0x101);
    }
    else {
      if (iVar1 != 1) {
        return;
      }
      uVar4 = 0;
      uVar3 = CREATEPEN(0x1070,0x101,1,0);
    }
    uVar4 = FUN_1028_0d18(param_1,0,uVar4);
    FUN_1028_0d3e(uVar3,0,uVar4);
    FUN_1028_0d3e(param_1,0,0);
    DELETEOBJECT(0x1070,uVar3);
  }
  return;
}



/* ==== FUN_1028_0dda @ 1028:0dda ==== 
 * signature: undefined __cdecl16far FUN_1028_0dda(void)
 * body: 1028:0dda-1028:0df8;1028:0dfa-1028:1068
 */

undefined2 __cdecl16far FUN_1028_0dda(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_1c [4];
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  uVar7 = param_1;
  iVar1 = GETOBJECT(unaff_CS,local_1c,unaff_SS,8);
  if ((iVar1 == 0) || (local_1c[0] != 3)) {
    return 0;
  }
  uVar2 = GETDC(0x1070,0,uVar7);
  uVar7 = uVar2;
  local_a = CREATECOMPATIBLEBITMAP(0x1070,0x80008);
  uVar10 = 0;
  RELEASEDC(0x1070,uVar2);
  uVar3 = CREATECOMPATIBLEDC(0x1070,0,uVar10,uVar7);
  local_14 = uVar3;
  SELECTOBJECT(0x1070,local_a);
  SELECTOBJECT(0x1070,param_1);
  SETTEXTCOLOR(0x1070,0,0);
  SETBKCOLOR(0x1070,0,0);
  PATBLT(0x1070,0x21,0xf0,8,8,0,0);
  local_6 = GETPIXEL(0x1070,0,0);
  SETTEXTCOLOR(0x1070,0xffff,0xff);
  uVar10 = uVar3;
  SETBKCOLOR(0x1070,0xffff,0xff);
  uVar2 = uVar3;
  PATBLT(0x1070,0x21,0xf0,8,8,0,0);
  uVar7 = uVar3;
  lVar8 = GETPIXEL(0x1070,0,0);
  if (lVar8 == local_6) {
    local_8 = 0;
    uVar11 = uVar3;
    uVar4 = GETDEVICECAPS(0x1070,0x26);
    if ((uVar4 & 0x100) != 0) {
      local_8 = FUN_1028_0400(param_1,uVar11,uVar7,uVar2,uVar10);
      iVar1 = GETSTOCKOBJECT(0x1070,0xf);
      if (iVar1 == local_8) {
        local_8 = 0;
      }
    }
    if (local_8 != 0) {
      uVar7 = uVar3;
      SELECTPALETTE(0x1070,1,local_8);
      REALIZEPALETTE(0x1070,uVar3,uVar7);
      PATBLT(0x1070,0x21,0xf0,8,8,0,0);
    }
    uVar7 = 0x42;
    local_14 = uVar3;
    local_c = GLOBALALLOC(0x1070,0x528,0);
    if (local_c == 0) {
      return param_1;
    }
    piVar9 = (int *)GLOBALLOCK(0x1070,local_c,uVar7);
    local_6._2_2_ = (undefined2)((ulong)piVar9 >> 0x10);
    piVar5 = (int *)piVar9;
    piVar9[0] = 0x28;
    piVar9[1] = 0;
    piVar5[7] = 0;
    uVar7 = local_14;
    GETDIBITS(0x1070,0,piVar9,0,0,1,0,local_a);
    if ((*(long *)(piVar5 + 0x10) == 0) && (*(long *)(piVar5 + 8) == 3)) {
      (piVar5 + 0x10)[0] = 3;
      (piVar5 + 0x10)[1] = 0;
    }
    if ((*(long *)(piVar5 + 0x10) == 0) && ((uint)piVar5[7] < 9)) {
      iVar1 = 1 << (*(byte *)(piVar5 + 7) & 0x1f);
      piVar5[0x10] = iVar1;
      piVar5[0x11] = iVar1 >> 0xf;
    }
    uVar3 = local_14;
    GETDIBITS(0x1070,0,piVar5,local_6._2_2_,piVar5[0x10] * 4 + *piVar5 + (int)piVar5,local_6._2_2_,
              piVar5[4],0,local_a);
    uVar10 = param_1;
    local_e = SETOBJECTOWNER(0x1070,0);
    uVar2 = param_1;
    local_10 = MAKEOBJECTPRIVATE(0x1070,0);
    local_12 = FUN_1028_0d3e(param_1,10,0,uVar2,uVar10,uVar3,uVar7);
    DELETEOBJECT(0x1070,param_1);
    iVar1 = 0x1000;
    iVar6 = ISGDIOBJECT(0x1070,param_1);
    if (iVar6 == 0) {
      iVar1 = local_c;
      CREATEDIBPATTERNBRUSH(0x1070,0);
    }
    GLOBALFREE(0x1070,local_c,iVar1);
    FUN_1028_0d3e(param_1,10,local_12);
    uVar2 = param_1;
    MAKEOBJECTPRIVATE(0x1070,local_10);
    uVar7 = param_1;
    SETOBJECTOWNER(0x1070,local_e);
    if (local_8 != 0) {
      uVar7 = GETSTOCKOBJECT(0x1070,0xf,local_14,uVar7,uVar2);
      SELECTPALETTE(0x1070,1,uVar7);
    }
  }
  DELETEDC(0x1070,local_14);
  DELETEOBJECT(0x1070,local_a);
  return param_1;
}



/* ==== FUN_1028_106a @ 1028:106a ==== 
 * signature: undefined __cdecl16far FUN_1028_106a(void)
 * body: 1028:106a-1028:10a4;1028:10a6-1028:10ac
 */

undefined2 __cdecl16far FUN_1028_106a(undefined2 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int extraout_DX;
  
  iVar1 = ISGDIOBJECT();
  if (iVar1 == 7) {
    GETSYSTEMPALETTEUSE(0x1070,param_1);
    iVar1 = extraout_DX;
    puVar2 = (undefined2 *)FUN_1028_0cc6(param_1,0x30);
    if (iVar1 != 0 || puVar2 != (undefined2 *)0x0) {
      return *puVar2;
    }
  }
  return 0;
}



/* ==== FUN_1028_10ae @ 1028:10ae ==== 
 * signature: undefined __cdecl16far FUN_1028_10ae(void)
 * body: 1028:10ae-1028:113e;1028:1140-1028:1187
 */

uint __cdecl16far FUN_1028_10ae(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  
  if (((((param_4 == 0 && param_3 == 0) || (param_2 == 0 && param_1 == 0)) || (param_1 < 7)) ||
      (param_4 < param_2)) ||
     (((param_4 == param_2 && (param_3 <= param_1)) ||
      ((param_4 - param_2 != (uint)(param_3 < param_1) || (0x50 < param_3 - param_1)))))) {
    return param_1;
  }
  if (((*(char *)(param_3 - 6) == -0x17) && (*(char *)(param_3 - 3) == -0x36)) &&
     ((*(byte *)(param_3 - 2) == param_5 && (*(char *)(param_3 - 1) == '\0')))) {
    uVar1 = (param_3 + *(int *)(param_3 - 5)) - 3;
  }
  else {
    if (*(char *)(param_3 - 8) != -0x17) {
      return param_1;
    }
    if (*(char *)(param_3 - 5) != -0x4a) {
      return param_1;
    }
    if (*(char *)(param_3 - 4) != -0x80) {
      return param_1;
    }
    if (*(char *)(param_3 - 3) != -0x36) {
      return param_1;
    }
    if (*(byte *)(param_3 - 2) != param_5) {
      return param_1;
    }
    if (*(char *)(param_3 - 1) != '\0') {
      return param_1;
    }
    uVar1 = (param_3 + *(int *)(param_3 - 7)) - 5;
  }
  return uVar1;
}



/* ==== FUN_1028_1188 @ 1028:1188 ==== 
 * signature: undefined __cdecl16far FUN_1028_1188(void)
 * body: 1028:1188-1028:120b
 */

bool __cdecl16far FUN_1028_1188(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  
  iVar1 = ISGDIOBJECT();
  if ((iVar1 == 7) && (uVar2 = FUN_1028_0d18(param_1,0xe), (uVar2 & 2) != 0)) {
    uVar3 = FUN_1028_0d18(param_1,0x1e);
    iVar1 = ISGDIOBJECT(0x1070,uVar3);
    if (iVar1 == 5) {
      uVar3 = FUN_1028_0d18(param_1,0x32);
      piVar4 = (int *)FUN_1028_0d18(param_1,0x30);
      iVar1 = ISBADREADPTR(0x1070,0x30,piVar4);
      if (iVar1 == 0) {
        return *piVar4 == 0x5250;
      }
    }
  }
  return false;
}



/* ==== FUN_1028_120c @ 1028:120c ==== 
 * signature: undefined __cdecl16far FUN_1028_120c(void)
 * body: 1028:120c-1028:12ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1028_120c(undefined2 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 in_DX;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_6;
  
  if (_DAT_1060_08a8 == (code *)0x0) {
    pcVar1 = (code *)FUN_1028_10ae(0x148,0x1070,0x134,0x1070,4);
    _DAT_1060_08a8 = (code *)CONCAT22(in_DX,pcVar1);
    DAT_1060_08ac = (code *)FUN_1028_10ae(0x134,0x1070,300,0x1070,6);
    DAT_1060_08ae = in_DX;
    DAT_1060_08b0 = (code *)FUN_1028_10ae(300,0x1070,0x130,0x1070,6);
    DAT_1060_08b2 = in_DX;
  }
  iVar2 = FUN_1028_1188(param_1);
  if (iVar2 != 0) {
    uVar5 = 4;
    uVar4 = param_1;
    uVar6 = param_1;
    uVar3 = GETSTOCKOBJECT();
    uVar4 = (*_DAT_1060_08a8)(0x1070,uVar3,uVar5,uVar4,uVar6);
    (*_DAT_1060_08a8)(0x1070,uVar4);
    uVar4 = GETSTOCKOBJECT(0x1070,7,param_1,param_1);
    uVar4 = (*_DAT_1060_08a8)(0x1070,uVar4);
    (*_DAT_1060_08a8)(0x1070,uVar4);
    local_6 = (*DAT_1060_08ac)(0x1070,0,param_1);
    (*DAT_1060_08ac)(0x1070,0xffffff,param_1);
    (*DAT_1060_08ac)(0x1070,local_6,param_1);
    local_6 = (*DAT_1060_08b0)(0x1070,0,param_1);
    (*DAT_1060_08b0)(0x1070,0xffffff,param_1);
    (*DAT_1060_08b0)(0x1070,local_6,param_1);
  }
  return;
}



/* ==== FUN_1028_12ee @ 1028:12ee ==== 
 * signature: undefined __cdecl16far FUN_1028_12ee(void)
 * body: 1028:12ee-1028:1378;1028:137a-1028:14d6
 */

void __cdecl16far FUN_1028_12ee(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  char local_6;
  int local_4;
  
  iVar1 = FUN_1028_1188(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_1028_0d18(param_1,0x9c);
    uVar2 = FUN_1028_0d18(param_1,0xe);
    if ((iVar1 != 0x101) && (local_6 = (char)iVar1, local_6 == '\x01')) {
      if ((uVar2 & 0x200) != 0) {
        FUN_1028_0d3e(param_1,0xe,uVar2 & 0xfdff);
      }
      if ((uVar2 & 1) != 0) {
        iVar3 = FUN_1028_0d18(param_1,0x1e);
        iVar4 = FUN_1028_0000();
        if (iVar4 != iVar3) {
          iVar1 = FUN_1028_038e(iVar3);
          local_4 = iVar1;
          if (iVar1 == 0) {
            iVar3 = 0;
            unaff_CS = 0x1070;
            local_4 = CREATECOMPATIBLEDC();
          }
          if (local_4 == 0) {
            return;
          }
          GETSYSTEMPALETTEUSE(unaff_CS,local_4,iVar3);
          uVar5 = FUN_1028_0d18(local_4,0xf);
          FUN_1028_0d3e(param_1,0xf,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x26);
          FUN_1028_0d3e(param_1,0x26,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x38);
          FUN_1028_0d3e(param_1,0x38,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x22);
          FUN_1028_0d3e(param_1,0x22,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x34);
          FUN_1028_0d3e(param_1,0x34,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x16);
          FUN_1028_0d3e(param_1,0x16,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x30);
          FUN_1028_0d3e(param_1,0x30,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x32);
          FUN_1028_0d3e(param_1,0x32,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x36);
          FUN_1028_0d3e(param_1,0x36,uVar5);
          uVar5 = FUN_1028_0d18(local_4,0x9c);
          FUN_1028_0d3e(param_1,0x9c,uVar5);
          if (iVar1 != 0) {
            return;
          }
          DELETEDC(0x1070,local_4);
          return;
        }
      }
      uVar5 = FUN_1028_0d18(param_1,0x32);
      iVar3 = FUN_1028_0d18(param_1,0x30);
      if (*(int *)(iVar3 + 8) != iVar1) {
        FUN_1028_0d3e(param_1,0x9c,*(int *)(iVar3 + 8));
      }
    }
  }
  return;
}



/* ==== FUN_1028_14d8 @ 1028:14d8 ==== 
 * signature: undefined __stdcall16near FUN_1028_14d8(void)
 * body: 1028:14d8-1028:14f8;1028:14fa-1028:15b0;1028:15b2-1028:15d6;1028:15d8-1028:173e;1028:1740-1028:190a;1028:190c-1028:1930
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1028_14d8(long param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  int *piVar2;
  sqword sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint in_DX;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 uVar12;
  undefined4 uVar13;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  uint local_24;
  int local_22;
  uint local_20;
  undefined2 *local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined4 local_18;
  uint local_14;
  uint uStack_12;
  undefined2 local_e;
  int local_c;
  undefined2 *local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar5 = FUN_1028_106a();
  uVar10 = in_DX | uVar5;
  if (uVar10 == 0) {
    return 0;
  }
  uStack_12 = in_DX;
  if (param_2._2_2_ == 0 && (int)param_2 == 0) {
    *(byte *)(uVar5 + 0x1c) = *(byte *)(uVar5 + 0x1c) | 0x10;
    *(undefined4 *)(uVar5 + 0x16) = 0;
    *(undefined2 *)(uVar5 + 0x1a) = 0;
    if (*(long *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x18) == 0) {
      return 1;
    }
    Ordinal_359();
    *(undefined4 *)(uVar5 + 10) = *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x18);
    *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x18) = 0;
    *(undefined2 *)(uVar5 + 0x1a) = *(undefined2 *)(uVar5 + 0xc);
    return 1;
  }
  uVar13 = *(undefined4 *)((int)param_2 + 0x24);
  iVar6 = Ordinal_358();
  local_6 = (undefined2 *)CONCAT22(uVar10,iVar6);
  if ((uVar10 == 0 && iVar6 == 0) || (iVar6 != 0)) {
    return 0;
  }
  sVar3 = (qword)*(ulong *)((int)param_2 + 8) * (qword)*(ulong *)((int)param_2 + 0x10);
  uVar12 = (undefined2)((qword)sVar3 >> 0x20);
  iVar6 = FUN_1028_1985(uVar10,(long)sVar3 + -1,uVar13);
  if (iVar6 == 0) {
    Ordinal_359(0x1070,(int)local_6,local_6._2_2_);
    return 0;
  }
  local_22 = *(int *)((int)param_2 + 0xc);
  local_1a = *(int *)((int)param_2 + 8);
  local_20 = *(uint *)((int)param_2 + 0x54);
  if (*(int *)((int)param_2 + 0x58) == -0x800) {
    local_24 = 0x40;
  }
  else {
    local_24 = 0;
  }
  *(byte *)(uVar5 + 0x1c) = *(byte *)(uVar5 + 0x1c) & 0xef;
  if (((*(byte *)((int)param_2 + 0x69) & 0x40) == 0) ||
     ((*(uint *)((int)_DAT_1060_08da + 0x1c) & 0x6080) == 0)) {
    *(uint *)(uVar5 + 0x1c) = *(uint *)(uVar5 + 0x1c) & 0x9f7f;
  }
  else {
    *(uint *)(uVar5 + 0x1c) = *(uint *)(uVar5 + 0x1c) | 0x6080;
  }
  *(undefined4 *)(uVar5 + 0xe) = *(undefined4 *)((int)param_2 + 0x10);
  *(undefined2 *)(uVar5 + 6) = *(undefined2 *)((int)param_2 + 0x10);
  *(undefined4 *)(uVar5 + 0x16) = 0;
  *(undefined2 *)(uVar5 + 0x1a) = local_6._2_2_;
  *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x18) = *(undefined4 *)(uVar5 + 10);
  *(undefined4 *)(uVar5 + 10) = local_6;
  local_14 = uVar5;
  if (local_20 == 8) {
    local_28 = 0;
    local_27 = 0;
    local_26 = 0;
    local_25 = 0;
    if (param_1 == 0) {
      if (param_3 == 0) {
        iVar6 = DAT_1060_08da;
        local_e = DAT_1060_08dc;
      }
      else {
        iVar6 = FUN_1028_106a(param_3);
        local_e = uVar12;
      }
      piVar2 = (int *)*(undefined4 *)(iVar6 + 0x20);
      local_1c = (undefined2)((ulong)piVar2 >> 0x10);
      puVar11 = (undefined2 *)((int)(int *)piVar2 + *piVar2);
      piVar2 = (int *)*(undefined4 *)(local_14 + 0x20);
      local_18 = (undefined2 *)
                 CONCAT22((int)((ulong)piVar2 >> 0x10),(undefined2 *)((int)(int *)piVar2 + *piVar2))
      ;
      Ordinal_602(0x1070,&local_28);
      local_8 = local_1c;
      local_6 = local_18;
      puVar8 = local_6;
      local_c = 0x100;
      iVar6 = 0x100;
      puVar7 = (undefined2 *)local_18;
      puVar9 = puVar11;
      do {
        uVar5 = puVar9[1];
        local_6._2_2_ = (undefined2)((ulong)local_18 >> 0x10);
        *puVar7 = *puVar9;
        puVar7[1] = uVar5 & 0xff;
        iVar6 = iVar6 + -1;
        puVar7 = puVar7 + 2;
        puVar9 = puVar9 + 2;
      } while (iVar6 != 0);
      *(undefined4 *)((int)*(undefined4 *)(local_14 + 0x20) + 4) =
           *(undefined4 *)((int)param_2 + 0x10);
      uVar12 = (undefined2)((ulong)*(undefined4 *)(local_14 + 0x20) >> 0x10);
      iVar6 = (int)*(undefined4 *)(local_14 + 0x20);
      *(int *)(iVar6 + 8) = -local_1a;
      *(int *)(iVar6 + 10) = -local_1a >> 0xf;
      *(undefined4 *)((int)*(undefined4 *)(local_14 + 0x20) + 0x14) = 0;
      uVar12 = (undefined2)((ulong)*(undefined4 *)(local_14 + 0x20) >> 0x10);
      iVar6 = (int)*(undefined4 *)(local_14 + 0x20);
      *(undefined2 *)(iVar6 + 0x24) = 0x100;
      *(undefined2 *)(iVar6 + 0x26) = 0;
      local_1e = puVar11;
      local_a = puVar11;
      local_6 = puVar8;
    }
    else {
      *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 4) = *(undefined4 *)((int)param_2 + 0x10)
      ;
      uVar12 = (undefined2)((ulong)*(undefined4 *)(uVar5 + 0x20) >> 0x10);
      iVar6 = (int)*(undefined4 *)(uVar5 + 0x20);
      *(int *)(iVar6 + 8) = -local_1a;
      *(int *)(iVar6 + 10) = -local_1a >> 0xf;
      *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x14) = 0;
      uVar12 = (undefined2)((ulong)*(undefined4 *)(uVar5 + 0x20) >> 0x10);
      iVar6 = (int)*(undefined4 *)(uVar5 + 0x20);
      *(undefined2 *)(iVar6 + 0x24) = 0x100;
      *(undefined2 *)(iVar6 + 0x26) = 0;
      Ordinal_602(0x1070,&local_28);
      piVar2 = (int *)*(undefined4 *)(uVar5 + 0x20);
      local_8 = (undefined2)((ulong)piVar2 >> 0x10);
      local_a = (undefined2 *)((int)(int *)piVar2 + *piVar2);
      local_18 = (undefined2 *)CONCAT22(local_8,local_a);
      uVar12 = (undefined2)((ulong)param_1 >> 0x10);
      puVar9 = (undefined2 *)((int)param_1 + 1);
      local_6 = (undefined2 *)CONCAT22(uVar12,puVar9);
      local_c = 0x100;
      puVar7 = local_a;
      do {
        bVar1 = *(byte *)((int)puVar9 + -1);
        *puVar7 = CONCAT11(*(undefined1 *)puVar9,*(undefined1 *)((int)puVar9 + 1));
        puVar7[1] = (uint)bVar1;
        puVar9 = puVar9 + 2;
        puVar7 = puVar7 + 2;
        local_c = local_c + -1;
      } while (local_c != 0);
      local_c = 0;
    }
    goto LAB_1028_18a8;
  }
  puVar8 = (undefined2 *)*(undefined4 *)((int)param_2 + 0x10);
  uVar10 = *(uint *)((int)param_2 + 0x12);
  if (local_20 == 0x10) {
LAB_1028_184a:
    uVar4 = uVar10 & 1;
    uVar10 = uVar10 >> 1;
    puVar8 = (undefined2 *)(((ulong)(uVar4 != 0) << 0x10 | (ulong)puVar8 & 0xffff) >> 1);
LAB_1028_186e:
    local_6 = (undefined2 *)CONCAT22(uVar10,(undefined2 *)puVar8);
  }
  else {
    if (local_20 == 0x18) {
      puVar8 = (undefined2 *)((ulong)puVar8 / 3);
      uVar10 = (uint)((ulong)puVar8 >> 0x10);
      goto LAB_1028_186e;
    }
    if (local_20 == 0x20) {
      uVar4 = uVar10 & 1;
      uVar10 = uVar10 >> 1;
      puVar8 = (undefined2 *)(((ulong)(uVar4 != 0) << 0x10 | (ulong)puVar8 & 0xffff) >> 1);
      goto LAB_1028_184a;
    }
    if (local_20 == 4) {
LAB_1028_186a:
      puVar7 = (undefined2 *)puVar8;
      puVar8 = (undefined2 *)(ulong)(uint)((int)puVar7 * 2);
      uVar10 = uVar10 * 2 + (uint)CARRY2((uint)puVar7,(uint)puVar7);
      goto LAB_1028_186e;
    }
    if (local_20 == 2) {
LAB_1028_1866:
      puVar7 = (undefined2 *)puVar8;
      puVar8 = (undefined2 *)(ulong)(uint)((int)puVar7 * 2);
      uVar10 = uVar10 * 2 + (uint)CARRY2((uint)puVar7,(uint)puVar7);
      goto LAB_1028_186a;
    }
    local_6 = puVar8;
    if (local_20 == 1) {
      puVar7 = (undefined2 *)puVar8;
      puVar8 = (undefined2 *)(ulong)(uint)((int)puVar7 * 2);
      uVar10 = uVar10 * 2 + (uint)CARRY2((uint)puVar7,(uint)puVar7);
      goto LAB_1028_1866;
    }
  }
  uVar12 = (undefined2)((ulong)*(undefined4 *)(uVar5 + 0x20) >> 0x10);
  iVar6 = (int)*(undefined4 *)(uVar5 + 0x20);
  *(undefined2 *)(iVar6 + 4) = (undefined2 *)puVar8;
  *(uint *)(iVar6 + 6) = uVar10;
  uVar12 = (undefined2)((ulong)*(undefined4 *)(uVar5 + 0x20) >> 0x10);
  iVar6 = (int)*(undefined4 *)(uVar5 + 0x20);
  *(int *)(iVar6 + 8) = -local_1a;
  *(int *)(iVar6 + 10) = -local_1a >> 0xf;
  *(undefined4 *)((int)*(undefined4 *)(uVar5 + 0x20) + 0x14) = 0;
LAB_1028_18a8:
  if ((*(int *)(local_14 + 2) != local_22) || (*(int *)(local_14 + 4) != local_1a)) {
    *(int *)(local_14 + 2) = local_22;
    *(int *)(local_14 + 4) = local_1a;
    SETRECTRGN(0x1070,local_1a,local_22,0,0);
    SELECTVISRGN(0x1070,DAT_1060_08b4);
  }
  if ((*(byte *)(local_14 + 9) != local_20) ||
     (((*(byte *)(local_14 + 0x1c) ^ (byte)local_24) & 0x40) != 0)) {
    if ((local_24 & 0x40) == 0) {
      *(byte *)(local_14 + 0x1c) = *(byte *)(local_14 + 0x1c) & 0xbf;
    }
    else {
      *(byte *)(local_14 + 0x1c) = *(byte *)(local_14 + 0x1c) | 0x40;
    }
    *(undefined1 *)(local_14 + 9) = (undefined1)local_20;
    FUN_1028_0b3c(param_4,0,0);
  }
  return 1;
}



/* ==== FUN_1028_1932 @ 1028:1932 ==== 
 * signature: undefined __cdecl16near FUN_1028_1932(void)
 * body: 1028:1932-1028:1984
 */

int __cdecl16near FUN_1028_1932(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = DAT_1060_08e4;
  if (DAT_1060_08e4 == 0) {
    uVar3 = 0x1060;
    DAT_1060_08e4 = ALLOCSELECTOR();
    if (DAT_1060_08e4 == 0) {
      iVar2 = 0;
    }
    else {
      SETSELECTORBASE(0x1070,0,0);
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)(uVar3);
      iVar2 = DAT_1060_08e4;
    }
  }
  return iVar2;
}



/* ==== FUN_1028_1985 @ 1028:1985 ==== 
 * signature: undefined __cdecl16far FUN_1028_1985(void)
 * body: 1028:1985-1028:19cb
 */

bool __cdecl16far FUN_1028_1985(undefined2 param_1,undefined2 param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = param_3 < 0x10;
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return !bVar2;
}



/* ==== FUN_1028_19cc @ 1028:19cc ==== 
 * signature: undefined __cdecl16near FUN_1028_19cc(void)
 * body: 1028:19cc-1028:1a83
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1028_19cc(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (_DAT_1060_08da == (int *)0x0) {
    uVar7 = 0;
    uVar1 = GETDC();
    uVar6 = uVar1;
    uVar5 = GETDEVICECAPS(0x1070,0x5e);
    uVar4 = (undefined2)(uVar5 >> 0x10);
    piVar2 = (int *)FUN_1028_106a(uVar1,uVar6,uVar7);
    RELEASEDC(0x1070,uVar1);
    if (((((uVar5 & 0x10) == 0) || (iVar3 = ISBADREADPTR(0x1070,2,piVar2), iVar3 != 0)) ||
        (*piVar2 != 0x5250)) || (iVar3 = GETPROFILEINT(0x1070,0,0x3a,0x1058,0x48), iVar3 != 0)) {
      return 0;
    }
    _DAT_1060_08da = (int *)CONCAT22(uVar4,piVar2);
    if (DAT_1060_08e4 == 0) {
      FUN_1028_1932();
    }
    if (DAT_1060_08b4 == 0) {
      DAT_1060_08b4 = CREATERECTRGN(0x1070,0);
      SETOBJECTOWNER(0x1070,DAT_1060_08d6);
    }
  }
  return 1;
}



/* ==== FUN_1028_1a84 @ 1028:1a84 ==== 
 * signature: undefined __stdcall16near FUN_1028_1a84(void)
 * body: 1028:1a84-1028:1b06;1028:1b08-1028:1c3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1028_1a84(int param_1,long param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_DX;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  local_430 = 0x28;
  local_42c = 1;
  local_428 = 0xffffffff;
  local_424 = 0x80001;
  local_420 = 0;
  local_41c = 0;
  local_418 = 0;
  local_414 = 0;
  local_410 = 0;
  local_40c = 0;
  puVar6 = &local_408;
  for (iVar5 = 0x200; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 2);
    *(undefined2 *)puVar1 = 0;
  }
  if (_DAT_1060_08da != 0) {
    uVar2 = GETDC();
    if (param_2 == 8) {
      local_408 = 0;
      local_c = 0xffffff;
    }
    else if ((param_2 == 0x10) && (param_1 != 0)) {
      local_420 = 3;
      local_408 = 0xf800;
      local_404 = 0x7e0;
      local_400 = 0x1f;
    }
    local_424 = CONCAT22((int)param_2,(undefined2)local_424);
    iVar5 = Ordinal_489(0x1070,0,0,0,0,&local_430);
    uVar7 = 0;
    RELEASEDC(0x1070,uVar2);
    if (iVar5 != 0) {
      uVar7 = CREATECOMPATIBLEDC(0x1070,0,uVar7);
      local_8 = uVar7;
      SELECTOBJECT(0x1070,iVar5);
      uVar2 = extraout_DX;
      piVar3 = (int *)FUN_1028_106a(local_8,uVar7);
      local_6 = (int *)CONCAT22(uVar2,piVar3);
      iVar4 = ISBADREADPTR(0x1070,2,piVar3);
      if (iVar4 == 0) {
        uVar7 = (undefined2)((ulong)local_6 >> 0x10);
        piVar3 = (int *)local_6;
        if (*local_6 == 0x5250) {
          piVar3[0x13] = 0;
          piVar3[0x12] = 0;
          piVar3[0x15] = 0;
          piVar3[0x14] = 0;
          if ((((int)param_2 == 0x18) && (param_2._2_2_ == 0)) ||
             (((int)param_2 == 0x20 && (param_2._2_2_ == 0)))) {
            (piVar3 + 0x16)[0] = 0;
            (piVar3 + 0x16)[1] = 0;
          }
          else {
            piVar3[0x16] = 1;
            piVar3[0x17] = 0;
          }
          *(undefined1 *)((int)piVar3 + 9) = 0;
          if ((*(uint *)((int)_DAT_1060_08da + 0x1c) & 0x6080) != 0) {
            piVar3[0xe] = piVar3[0xe] | 0x6080;
          }
          *(byte *)(piVar3 + 0xe) = *(byte *)(piVar3 + 0xe) | 0x10;
          SETOBJECTOWNER(0x1070,DAT_1060_08d6);
          SETOBJECTOWNER(0x1070,DAT_1060_08d6);
          return local_8;
        }
      }
      DELETEDC(0x1070,local_8,uVar2);
      DELETEOBJECT(0x1070,iVar5);
    }
  }
  return 0;
}



/* ==== FUN_1028_1c3e @ 1028:1c3e ==== 
 * signature: undefined __stdcall16near FUN_1028_1c3e(void)
 * body: 1028:1c3e-1028:1c6b
 */

undefined2 FUN_1028_1c3e(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_1 != 0) {
    uVar1 = FUN_1028_0000(param_1);
    uVar1 = SELECTOBJECT(unaff_CS,uVar1);
    DELETEDC(0x1070,param_1);
    DELETEOBJECT(0x1070,uVar1);
  }
  return 1;
}



/* ==== FUN_1028_1c6c @ 1028:1c6c ==== 
 * signature: undefined __stdcall16far FUN_1028_1c6c(void)
 * body: 1028:1c6c-1028:1c88
 */

bool __stdcall16far FUN_1028_1c6c(void)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = MAKEOBJECTPRIVATE(unaff_CS);
  return iVar1 != 0;
}



/* ==== FUN_1028_1c8a @ 1028:1c8a ==== 
 * signature: undefined __stdcall16far FUN_1028_1c8a(void)
 * body: 1028:1c8a-1028:1ca4;1028:1ca6-1028:1d82;1028:1d84-1028:1d8a;1028:1d8c-1028:1da7
 */

int __stdcall16far
FUN_1028_1c8a(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  int iVar4;
  
  if ((*(byte *)(param_3 + 0x4c) & 0x40) != 0) {
    if ((*(long *)(param_3 + 0x54) == 8) && (CONCAT22(param_2,param_1) == 0)) {
      uVar3 = DAT_1060_08dc;
      piVar1 = DAT_1060_08da;
      if (param_5 != 0) {
        piVar1 = (int *)FUN_1028_106a(param_5,0x1060);
        uVar3 = in_DX;
      }
      if (*piVar1 != 0x5250) {
        return 0;
      }
      if (*(char *)((int)piVar1 + 9) != '\b') {
        return 0;
      }
    }
    iVar4 = 0;
    if ((((*(int *)(param_3 + 0x54) == 0x10) && (*(int *)(param_3 + 0x56) == 0)) &&
        (*(int *)(param_3 + 0x58) == -0x800)) && (*(int *)(param_3 + 0x5a) == 0)) {
      iVar4 = 1;
    }
    if ((DAT_1060_08ba == 0) && ((*(uint *)(param_3 + 0x6a) & 4) == 0)) {
      if ((*(long *)(param_3 + 0x54) != DAT_1060_08be) || (DAT_1060_08b8 != iVar4)) {
        FUN_1028_1c3e(DAT_1060_08b6);
        DAT_1060_08b6 =
             FUN_1028_1a84(iVar4,(int)*(undefined4 *)(param_3 + 0x54),
                           (int)((ulong)*(undefined4 *)(param_3 + 0x54) >> 0x10));
        DAT_1060_08be = *(long *)(param_3 + 0x54);
        DAT_1060_08b8 = iVar4;
      }
      DAT_1060_08ba = DAT_1060_08ba + 1;
      iVar4 = DAT_1060_08b6;
    }
    else {
      iVar4 = FUN_1028_1a84(iVar4,(int)*(undefined4 *)(param_3 + 0x54),
                            (int)((ulong)*(undefined4 *)(param_3 + 0x54) >> 0x10));
    }
    if ((iVar4 == 0) ||
       (iVar2 = FUN_1028_14d8(param_1,CONCAT22(param_3,param_2),param_4,param_5,iVar4), iVar2 != 0))
    {
      if (iVar4 == 0) {
        return 0;
      }
      if (DAT_1060_08b6 == iVar4) {
        DAT_1060_08bc = SAVEDC();
        return iVar4;
      }
      return iVar4;
    }
    if (DAT_1060_08b6 == iVar4) {
      DAT_1060_08ba = 0;
    }
    else {
      FUN_1028_1c3e(iVar4);
    }
  }
  return 0;
}



/* ==== FUN_1028_1da8 @ 1028:1da8 ==== 
 * signature: undefined __stdcall16far FUN_1028_1da8(void)
 * body: 1028:1da8-1028:1de0;1028:1de2-1028:1df7
 */

void __stdcall16far FUN_1028_1da8(int param_1)

{
  undefined2 unaff_CS;
  
  if (param_1 != 0) {
    if (DAT_1060_08b6 == param_1) {
      RESTOREDC(unaff_CS,DAT_1060_08bc);
      FUN_1028_14d8(0,0,0,0,0,param_1);
      DAT_1060_08ba = 0;
      return;
    }
    FUN_1028_14d8(0,0,0,0,0,param_1);
    FUN_1028_1c3e(param_1);
  }
  return;
}



/* ==== FUN_1028_1df8 @ 1028:1df8 ==== 
 * signature: undefined __stdcall16far FUN_1028_1df8(void)
 * body: 1028:1df8-1028:1e21
 */

undefined2 __stdcall16far FUN_1028_1df8(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0x1060;
  iVar1 = 0;
  do {
    FUN_1020_0884(iVar1,param_1,uVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x23);
  return 1;
}



/* ==== FUN_1028_1e22 @ 1028:1e22 ==== 
 * signature: undefined __stdcall16far FUN_1028_1e22(void)
 * body: 1028:1e22-1028:1e76
 */

void __stdcall16far FUN_1028_1e22(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if (*(long *)(iVar1 + 0x24) != 0) {
    local_6 = (code *)*(undefined4 *)(iVar1 + 0x24);
    *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) & 0xef;
    (*(code *)local_6)();
    *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 0x10;
  }
  return;
}



/* ==== FUN_1028_1e78 @ 1028:1e78 ==== 
 * signature: undefined __stdcall16far FUN_1028_1e78(void)
 * body: 1028:1e78-1028:1e9d
 */

void __stdcall16far FUN_1028_1e78(undefined4 param_1)

{
  undefined2 *puVar1;
  
  if (*(long *)((int)param_1 + 0x28) != 0) {
    puVar1 = (undefined2 *)((int)param_1 + 0x28);
    (*(code *)*puVar1)();
  }
  return;
}



/* ==== FUN_1028_1e9e @ 1028:1e9e ==== 
 * signature: undefined __stdcall16far FUN_1028_1e9e(void)
 * body: 1028:1e9e-1028:1eb8;1028:1eba-1028:1fc4;1028:1fc6-1028:1ff2;1028:1ff4-1028:2018;1028:201a-1028:206f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1028_1e9e(undefined4 param_1)

{
  undefined2 uVar1;
  long in_stack_00000010;
  int iStack0014;
  int iStack0016;
  undefined2 in_stack_0000001c;
  
  if (DAT_1060_08e4 == 0) {
    return 0xffff;
  }
  DAT_1060_0096 = in_stack_0000001c;
  if (in_stack_00000010 == 0) {
    return 0;
  }
  if ((param_1._2_2_ == iStack0016) && ((int)param_1 == iStack0014)) {
    uVar1 = Ordinal_1();
    return uVar1;
  }
  uVar1 = Ordinal_27();
  return uVar1;
}



/* ==== FUN_1028_2070 @ 1028:2070 ==== 
 * signature: undefined __cdecl16far FUN_1028_2070(void)
 * body: 1028:2070-1028:20cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1028_2070(void)

{
  undefined2 unaff_CS;
  int iVar1;
  
  if (DAT_1060_08e4 != 0) {
    iVar1 = DAT_1060_08e4;
    SETSELECTORLIMIT(unaff_CS,0);
    FREESELECTOR(0x1070,DAT_1060_08e4,iVar1);
    DAT_1060_08e4 = 0;
  }
  if (DAT_1060_08b6 != 0) {
    FUN_1028_1c3e(DAT_1060_08b6);
    DAT_1060_08b6 = 0;
  }
  if (DAT_1060_08b4 != 0) {
    DELETEOBJECT();
    DAT_1060_08b4 = 0;
  }
  if (_DAT_1060_08da != 0) {
    _DAT_1060_08da = 0;
  }
  return;
}



/* ==== FUN_1028_20ce @ 1028:20ce ==== 
 * signature: undefined __cdecl16far FUN_1028_20ce(void)
 * body: 1028:20ce-1028:20e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1028_20ce(void)

{
  FUN_1028_19cc();
  if ((DAT_1060_08e4 != 0) && (_DAT_1060_08da != 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1030_0000 @ 1030:0000 ==== 
 * signature: undefined __stdcall16far FUN_1030_0000(void)
 * body: 1030:0000-1030:0020
 */

undefined2 __stdcall16far FUN_1030_0000(void)

{
  undefined2 in_stack_0000000a;
  
                    /* Segment:    7
                       Offset:     000056f0
                       Length:     00c2
                       Min Alloc:  00c2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  DAT_1060_08d6 = in_stack_0000000a;
  DAT_1060_08f6 = Ordinal_449();
  FUN_1028_20ce();
  return 1;
}



/* ==== WEP @ 1030:0038 ==== 
 * signature: undefined __stdcall16far WEP(void)
 * body: 1030:0038-1030:007f
 */

undefined2 __stdcall16far WEP(void)

{
  if (DAT_1060_08e2 != 0) {
    FUN_1000_00da(0x1060);
    FUN_1018_0418(DAT_1060_08e2,0);
    FREESELECTOR(0x1018,DAT_1060_08e2);
    DAT_1060_08e2 = 0;
  }
  FUN_1028_2070();
  if (DAT_1060_08f0 != 0) {
    FUN_1040_0278();
  }
  return 1;
}



/* ==== DLLENTRYPOINT @ 1030:0080 ==== 
 * signature: undefined __stdcall16far DLLENTRYPOINT(void)
 * body: 1030:0080-1030:00c0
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
  
  uVar5 = 0x21;
  uVar3 = in_stack_00000010;
  uVar4 = in_stack_0000000e;
  iVar1 = FUN_1038_00f0();
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = FUN_1038_011a(0x1038,in_stack_00000010,in_stack_0000000e,0x21,0x1038,0x2b,0x1038,uVar3,
                          uVar4,uVar5);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}



/* ==== FUN_1038_00f0 @ 1038:00f0 ==== 
 * signature: undefined FUN_1038_00f0(void)
 * body: 1038:00f0-1038:0105
 */

void FUN_1038_00f0(undefined2 param_1)

{
  Ordinal_651(param_1);
  return;
}



/* ==== FUN_1038_011a @ 1038:011a ==== 
 * signature: undefined FUN_1038_011a(void)
 * body: 1038:011a-1038:012f
 */

void FUN_1038_011a(undefined2 param_1)

{
  Ordinal_651(param_1);
  return;
}



/* ==== FUN_1038_0144 @ 1038:0144 ==== 
 * signature: undefined FUN_1038_0144(void)
 * body: 1038:0144-1038:0148
 */

void FUN_1038_0144(void)

{
  thunk_FUN_1038_016e();
  return;
}



/* ==== FUN_1038_0149 @ 1038:0149 ==== 
 * signature: undefined FUN_1038_0149(void)
 * body: 1038:0149-1038:014d
 */

void FUN_1038_0149(void)

{
  thunk_FUN_1038_016e();
  return;
}



/* ==== thunk_FUN_1038_016e @ 1038:014e ==== 
 * signature: undefined thunk_FUN_1038_016e(void)
 * body: 1038:014e-1038:014f
 * thunk to: FUN_1038_016e
 */

void thunk_FUN_1038_016e(void)

{
  Ordinal_631();
  return;
}



/* ==== FUN_1038_016e @ 1038:016e ==== 
 * signature: undefined FUN_1038_016e(void)
 * body: 1038:016e-1038:0180
 */

void FUN_1038_016e(void)

{
  Ordinal_631();
  return;
}



/* ==== FUN_1040_0000 @ 1040:0000 ==== 
 * signature: undefined __cdecl16far FUN_1040_0000(void)
 * body: 1040:0000-1040:0037
 */

undefined2 __cdecl16far FUN_1040_0000(void)

{
  code *pcVar1;
  char cVar2;
  char in_BL;
  char in_BH;
  undefined2 local_4;
  
                    /* Segment:    9
                       Offset:     000059f0
                       Length:     07bc
                       Min Alloc:  07bc
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_4 = 0;
  pcVar1 = (code *)swi(0x10);
  cVar2 = (*pcVar1)();
  if (((cVar2 == '\x1a') && ((in_BL != '\0' || (in_BL = in_BH, in_BH != '\0')))) &&
     ((in_BL == '\a' || (((in_BL == '\b' || (in_BL == '\v')) || (in_BL == '\f')))))) {
    local_4 = 1;
  }
  return local_4;
}



/* ==== FUN_1040_0038 @ 1040:0038 ==== 
 * signature: undefined __stdcall16far FUN_1040_0038(void)
 * body: 1040:0038-1040:0052;1040:0054-1040:0088
 */

undefined4 __stdcall16far FUN_1040_0038(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0x1060;
  if (DAT_1060_08f0 == 0) {
    return 0x80004005;
  }
  FUN_1040_05bb(DAT_1060_08f0,param_1,0,DAT_1060_08e4,DAT_1060_08d8,DAT_1060_08f0);
  if ((DAT_1060_08f0 >> 2) * DAT_1060_08d8 < 0x8000) {
    FUN_1040_052c(uVar1);
  }
  return 0;
}



/* ==== FUN_1040_008a @ 1040:008a ==== 
 * signature: undefined __cdecl16far FUN_1040_008a(void)
 * body: 1040:008a-1040:00af
 */

uint __cdecl16far FUN_1040_008a(void)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GETPROFILEINT(unaff_CS,0xff9d,0x54,0x1058,0x48);
  if (uVar1 == 0xff9d) {
    uVar1 = (uint)(DAT_1060_08c2 == 0);
  }
  return uVar1;
}



/* ==== FUN_1040_00b0 @ 1040:00b0 ==== 
 * signature: undefined __cdecl16far FUN_1040_00b0(void)
 * body: 1040:00b0-1040:0179
 */

int __cdecl16far FUN_1040_00b0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  uint local_1e [10];
  undefined2 local_a;
  int local_8;
  undefined1 local_6 [4];
  
  puVar8 = local_6;
  lVar6 = Ordinal_217();
  if (lVar6 != 0) {
    return 0;
  }
  if (param_1 == 0) {
    local_1e[0] = local_1e[0] & 0xff00;
    local_a = 0x14;
    local_8 = param_1;
    uVar7 = local_6._2_2_;
    uVar4 = 0x1070;
    lVar6 = Ordinal_225(0x1070,&local_a);
    if (lVar6 == 0) {
      uVar4 = 0x1000;
      param_1 = thunk_FUN_1000_01f4(local_1e);
      local_1e[0] = *(uint *)0x88;
    }
  }
  else {
    uVar7 = 10;
    uVar4 = 0x1000;
    FUN_1000_0146(0x1070,param_1,local_1e);
  }
  uVar5 = uVar4;
  if (param_1 != 0) {
    puVar3 = local_1e;
    uVar2 = 0xffff;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      puVar1 = puVar3;
      puVar3 = (uint *)((int)puVar3 + 1);
    } while ((char)*puVar1 != '\0');
    uVar5 = 0x1070;
    Ordinal_226(uVar4,~uVar2 - 1,0,local_1e);
  }
  Ordinal_220(uVar5,local_6._0_2_,local_6._2_2_,uVar7,puVar8);
  return param_1;
}



/* ==== FUN_1040_017a @ 1040:017a ==== 
 * signature: undefined __stdcall16far FUN_1040_017a(void)
 * body: 1040:017a-1040:018d
 */

void __stdcall16far FUN_1040_017a(undefined2 param_1)

{
  DAT_1060_08c2 = param_1;
  return;
}



/* ==== FUN_1040_018e @ 1040:018e ==== 
 * signature: undefined __stdcall16far FUN_1040_018e(void)
 * body: 1040:018e-1040:0277
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1040_018e(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 in_EBX;
  int iVar4;
  undefined1 *puVar5;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined4 in_ESP;
  undefined2 uVar12;
  undefined4 in_EBP;
  undefined4 uVar13;
  undefined4 in_ESI;
  undefined4 in_EDI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined1 *puVar11;
  
  iVar4 = (int)in_ESP;
  uVar12 = (undefined2)((ulong)in_ESP >> 0x10);
  *(undefined2 *)(iVar4 + -2) = (int)in_EBP;
  uVar13 = CONCAT22((int)((ulong)in_EBP >> 0x10),iVar4 + -2);
  *(undefined2 *)(iVar4 + -10) = 0x1060;
  *(undefined4 *)(iVar4 + -6) = 0;
  if (((*(int *)(iVar4 + 8) == 0x140) || (*(int *)(iVar4 + 8) == 0x168)) &&
     (((*(int *)(iVar4 + 6) == 0xaf ||
       (((*(int *)(iVar4 + 6) == 200 || (*(int *)(iVar4 + 6) == 0xf0)) ||
        (*(int *)(iVar4 + 6) == 0x15e)))) ||
      ((*(int *)(iVar4 + 6) == 400 || (*(int *)(iVar4 + 6) == 0x1e0)))))) {
    *(undefined2 *)(iVar4 + -0xc) = unaff_CS;
    puVar6 = (undefined1 *)(iVar4 + -0xe);
    *(undefined2 *)(iVar4 + -0xe) = 0x1e6;
    iVar2 = FUN_1040_0000();
    puVar5 = puVar6 + 4;
    if (iVar2 != 0) {
      DAT_1060_08f0 = *(undefined2 *)((int)uVar13 + 10);
      DAT_1060_08d8 = *(undefined2 *)((int)uVar13 + 8);
      DAT_1060_08de = 1;
      pcVar1 = (code *)swi(0x2f);
      (*pcVar1)();
      *(undefined2 *)(puVar5 + -2) = unaff_CS;
      puVar7 = (undefined2 *)(puVar5 + -4);
      *(undefined2 *)(puVar5 + -4) = 0x205;
      iVar2 = FUN_1040_008a();
      puVar10 = puVar7 + 2;
      if (iVar2 != 0) {
        puVar7[1] = 0;
        *puVar7 = unaff_CS;
        puVar8 = (undefined4 *)(puVar7 + -1);
        puVar7[-1] = 0x210;
        uVar3 = GETDC();
        *(undefined2 *)((int)uVar13 + -6) = uVar3;
        *puVar8 = CONCAT22(extraout_var,uVar3);
        puVar8[-1] = in_ECX;
        puVar8[-2] = in_EDX;
        puVar8[-3] = in_EBX;
        puVar8[-4] = (undefined4 *)CONCAT22(uVar12,puVar8 + 1);
        puVar8[-5] = uVar13;
        puVar8[-6] = in_ESI;
        puVar8[-7] = in_EDI;
        *(undefined2 *)((int)puVar8 + -0x1e) = *(undefined2 *)((int)uVar13 + -6);
        *(undefined2 *)(puVar8 + -8) = 0x1070;
        puVar9 = (undefined1 *)((int)puVar8 + -0x22);
        *(undefined2 *)((int)puVar8 + -0x22) = 0x21d;
        DEATH();
        uVar13 = *(undefined4 *)(puVar9 + 0xc);
        in_EDX = *(undefined4 *)(puVar9 + 0x18);
        *(undefined2 *)(puVar9 + 0x22) = 0;
        *(undefined2 *)(puVar9 + 0x20) = *(undefined2 *)((int)uVar13 + -6);
        *(undefined2 *)(puVar9 + 0x1e) = 0x1070;
        unaff_CS = 0x1070;
        puVar11 = puVar9 + 0x1c;
        *(undefined2 *)(puVar9 + 0x1c) = 0x229;
        RELEASEDC();
        puVar10 = (undefined2 *)(puVar11 + 6);
      }
      iVar2 = (int)uVar13;
      uVar12 = (undefined2)in_EDX;
      if (DAT_1060_08dc != 0 || DAT_1060_08da != 0) {
        if ((*(byte *)(DAT_1060_08da + 0x1c) & 0x10) == 0) {
          *(byte *)(DAT_1060_08da + 0x1c) = *(byte *)(DAT_1060_08da + 0x1c) | 0x10;
        }
      }
      if (*(int *)(iVar2 + 6) == 0) {
        *(undefined2 *)((int)puVar10 + -2) = *(undefined2 *)(iVar2 + 8);
        *(undefined2 *)((int)puVar10 + -4) = *(undefined2 *)(iVar2 + 10);
        *(undefined2 *)((int)puVar10 + -6) = unaff_CS;
        *(undefined2 *)((int)puVar10 + -8) = 0x25e;
        uVar3 = FUN_1040_0378();
        *(undefined2 *)(iVar2 + -4) = uVar3;
        *(undefined2 *)(iVar2 + -2) = uVar12;
      }
      else {
        pcVar1 = (code *)swi(0x10);
        (*pcVar1)();
        pcVar1 = (code *)swi(0x10);
        (*pcVar1)();
      }
      DAT_1060_08de = 0;
      return *(undefined2 *)(iVar2 + -4);
    }
  }
  return 0x78;
}



/* ==== FUN_1040_0278 @ 1040:0278 ==== 
 * signature: undefined __cdecl16far FUN_1040_0278(void)
 * body: 1040:0278-1040:0312
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl16far FUN_1040_0278(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 extraout_var;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 in_EBX;
  int iVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined4 in_ESP;
  undefined2 uVar11;
  undefined4 in_EBP;
  undefined4 uVar12;
  undefined4 in_ESI;
  undefined4 in_EDI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  iVar5 = (int)in_ESP;
  uVar11 = (undefined2)((ulong)in_ESP >> 0x10);
  *(undefined2 *)(iVar5 + -2) = (int)in_EBP;
  uVar12 = CONCAT22((int)((ulong)in_EBP >> 0x10),iVar5 + -2);
  puVar6 = (undefined1 *)(iVar5 + -8);
  *(undefined2 *)(iVar5 + -8) = 0x1060;
  if (DAT_1060_08f0 == 0) {
    return 0x4005;
  }
  DAT_1060_08f0 = 0;
  DAT_1060_08d8 = 0;
  DAT_1060_08de = 1;
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  *(undefined2 *)(puVar6 + -2) = unaff_CS;
  puVar7 = (undefined2 *)(puVar6 + -4);
  *(undefined2 *)(puVar6 + -4) = 0x2a9;
  iVar2 = FUN_1040_008a();
  if (iVar2 != 0) {
    puVar7[1] = 0;
    *puVar7 = unaff_CS;
    puVar8 = (undefined4 *)(puVar7 + -1);
    puVar7[-1] = 0x2b3;
    uVar3 = FUN_1040_00b0();
    *(undefined2 *)((int)uVar12 + -2) = uVar3;
    *(undefined2 *)((int)puVar8 + 4) = 0;
    *(undefined2 *)((int)puVar8 + 2) = unaff_CS;
    *(undefined2 *)puVar8 = 0x2c0;
    uVar3 = GETDC();
    *(undefined2 *)((int)uVar12 + -4) = uVar3;
    *puVar8 = CONCAT22(extraout_var,uVar3);
    puVar8[-1] = in_ECX;
    puVar8[-2] = in_EDX;
    puVar8[-3] = in_EBX;
    puVar8[-4] = (undefined4 *)CONCAT22(uVar11,puVar8 + 1);
    puVar8[-5] = uVar12;
    puVar8[-6] = in_ESI;
    puVar8[-7] = in_EDI;
    *(undefined2 *)((int)puVar8 + -0x1e) = *(undefined2 *)((int)uVar12 + -4);
    *(undefined4 *)((int)puVar8 + -0x22) = 0;
    *(undefined4 *)((int)puVar8 + -0x26) = 0;
    *(undefined4 *)((int)puVar8 + -0x2a) = 0;
    *(undefined2 *)(puVar8 + -0xb) = 0x1070;
    puVar9 = (undefined1 *)((int)puVar8 + -0x2e);
    *(undefined2 *)((int)puVar8 + -0x2e) = 0x2d6;
    RESURRECTION();
    uVar12 = *(undefined4 *)(puVar9 + 0x18);
    *(undefined2 *)(puVar9 + 0x2e) = 0;
    iVar2 = (int)uVar12;
    *(undefined2 *)(puVar9 + 0x2c) = *(undefined2 *)(iVar2 + -4);
    *(undefined2 *)(puVar9 + 0x2a) = 0x1070;
    puVar10 = (undefined2 *)(puVar9 + 0x28);
    *(undefined2 *)(puVar9 + 0x28) = 0x2e2;
    RELEASEDC();
    puVar10[2] = *(undefined2 *)(iVar2 + -2);
    puVar10[1] = 0x1070;
    *puVar10 = 0x2e9;
    FUN_1040_00b0();
  }
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  uVar4 = DAT_1060_08dc | DAT_1060_08da;
  if (uVar4 != 0) {
    if ((*(byte *)(DAT_1060_08da + 0x1c) & 0x10) != 0) {
      *(byte *)(DAT_1060_08da + 0x1c) = *(byte *)(DAT_1060_08da + 0x1c) & 0xef;
    }
  }
  DAT_1060_08de = 0;
  return uVar4;
}



/* ==== FUN_1040_0314 @ 1040:0314 ==== 
 * signature: undefined __stdcall16far FUN_1040_0314(void)
 * body: 1040:0314-1040:0349
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1040_0314(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_1060_08da != 0) {
    Ordinal_405();
  }
  FUN_1040_054e(param_1,param_2);
  return;
}



/* ==== FUN_1040_034a @ 1040:034a ==== 
 * signature: undefined __cdecl16far FUN_1040_034a(void)
 * body: 1040:034a-1040:0376
 */

void __cdecl16far FUN_1040_034a(undefined2 param_1,undefined4 param_2,int param_3)

{
  undefined2 local_4;
  
  for (local_4 = 0; local_4 < param_3; local_4 = local_4 + 1) {
    out(param_1,*(undefined2 *)(local_4 * 2 + (int)param_2));
  }
  return;
}



/* ==== FUN_1040_0378 @ 1040:0378 ==== 
 * signature: undefined __cdecl16far FUN_1040_0378(void)
 * body: 1040:0378-1040:03b2;1040:03b4-1040:046a;1040:046c-1040:04d4;1040:04d6-1040:04fc;1040:04fe-1040:052b
 */

undefined2 __cdecl16far FUN_1040_0378(uint param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  bVar2 = false;
  DAT_1060_052c = 0;
  DAT_1060_052e = 0;
  DAT_1060_0530 = param_1 >> 2;
  DAT_1060_0532 = DAT_1060_0530 * param_2 + 0xff & 0xff00;
  if (((param_1 != 0x140) && (param_1 != 0x168)) ||
     ((param_2 != 0xaf &&
      ((((param_2 != 200 && (param_2 != 0xf0)) && (param_2 != 0x15e)) &&
       ((param_2 != 400 && (param_2 != 0x1e0)))))))) {
    return 0x24e;
  }
  if ((param_2 == 200) || (param_2 == 400)) {
    bVar2 = true;
  }
  bVar3 = false;
  if (((param_2 == 0x15e) || (param_2 == 400)) || (param_2 == 0x1e0)) {
    bVar3 = true;
  }
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  out(0x3d4,0x11);
  bVar4 = in(0x3d5);
  out(0x3d5,bVar4 & 0x7f);
  uVar6 = 0x1060;
  uVar5 = 0x4fc;
  FUN_1040_034a(0x3d4,0x4fc,0x1060,2);
  out(0x3c4,0x604);
  if ((param_1 != 0x140) || (!bVar2)) {
    if ((param_2 == 0xaf) || (param_2 == 0x15e)) {
      bVar4 = 0xa3;
    }
    else if (bVar2) {
      bVar4 = 99;
    }
    else {
      bVar4 = 0xe3;
    }
    if (param_1 == 0x168) {
      bVar4 = bVar4 | 4;
    }
    out(0x3c4,0x100);
    out(0x3c2,bVar4);
    out(0x3c4,0x300);
  }
  if (param_1 == 0x168) {
    uVar6 = 0x1060;
    uVar5 = 0x500;
    FUN_1040_034a(0x3d4,0x500,0x1060,7);
  }
  if (param_2 == 200) {
    return 0;
  }
  if (bVar3) {
    out(0x3d4,0x4009);
  }
  else {
    out(0x3d4,0x4109);
  }
  if (param_2 == 400) {
    return 0;
  }
  if ((param_2 == 0xaf) || (param_2 == 0x15e)) {
    uVar6 = 0x50e;
  }
  else {
    if ((param_2 != 0xf0) && (param_2 != 0x1e0)) goto LAB_1040_0519;
    uVar6 = 0x51c;
  }
  uVar5 = 7;
LAB_1040_0519:
  FUN_1040_034a(0x3d4,uVar6,uVar5);
  return 0;
}



/* ==== FUN_1040_052c @ 1040:052c ==== 
 * signature: undefined __cdecl16near FUN_1040_052c(void)
 * body: 1040:052c-1040:054d
 */

void __cdecl16near FUN_1040_052c(void)

{
  DAT_1060_052e = DAT_1060_052c;
  out(0x3d4,CONCAT11((char)(DAT_1060_052c >> 8),0xc));
  DAT_1060_052c = DAT_1060_052c + DAT_1060_0532;
  if ((uint)-DAT_1060_0532 < DAT_1060_052c) {
    DAT_1060_052c = 0;
  }
  return;
}



/* ==== FUN_1040_054e @ 1040:054e ==== 
 * signature: undefined __stdcall16near FUN_1040_054e(void)
 * body: 1040:054e-1040:05a4
 */

void FUN_1040_054e(undefined2 *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  byte local_302 [768];
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  iVar4 = param_3 + param_2 + -0x100;
  if (iVar4 != 0 && 0xff < param_3 + param_2) {
    param_2 = param_2 - iVar4;
  }
  pbVar6 = local_302;
  do {
    puVar3 = puVar5 + 1;
    uVar1 = *puVar5;
    puVar5 = puVar5 + 2;
    uVar2 = *puVar3;
    puVar3 = (uint *)(pbVar6 + 1);
    *pbVar6 = (byte)uVar1 >> 2;
    pbVar6 = pbVar6 + 3;
    *puVar3 = CONCAT11((char)(uVar2 >> 2),(byte)((uint)uVar1 >> 10)) & 0x3fff;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  FUN_1040_05a5(0x1060);
  return;
}



/* ==== FUN_1040_05a5 @ 1040:05a5 ==== 
 * signature: undefined __cdecl16near FUN_1040_05a5(void)
 * body: 1040:05a5-1040:05ba
 */

undefined4 __cdecl16near FUN_1040_05a5(void)

{
  undefined1 *puVar1;
  int in_CX;
  int iVar2;
  undefined2 in_BX;
  undefined1 *unaff_SI;
  
  out(0x3c8,(char)in_BX);
  iVar2 = in_CX * 3;
  do {
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    in_BX = CONCAT11((char)((uint)in_BX >> 8),*puVar1);
    out(0x3c9,*puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT22(0x3c9,in_BX);
}



/* ==== FUN_1040_05bb @ 1040:05bb ==== 
 * signature: undefined __stdcall16near FUN_1040_05bb(void)
 * body: 1040:05bb-1040:06bd
 */

undefined4 FUN_1040_05bb(int param_1,long param_2,ulong param_3,int param_4,uint param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  
  iVar3 = DAT_1060_0530;
  uVar2 = DAT_1060_052a;
  param_2 = (param_3 & 0xffff) + param_2;
  uVar6 = 0x3c4;
  out(0x3c4,2);
  iVar11 = DAT_1060_052c;
  do {
    uVar6 = CONCAT11((char)((uint)uVar6 >> 8),0x11);
    do {
      lVar10 = param_2;
      cVar5 = (char)uVar6;
      out(0x3c5,cVar5);
      uVar9 = 0;
      do {
        iVar7 = (int)uVar9;
        *(undefined2 *)(iVar7 + iVar11) =
             CONCAT11(*(undefined1 *)(lVar10 + 4 + uVar9 * 4),*(undefined1 *)(lVar10 + uVar9 * 4));
        *(undefined2 *)(iVar7 + iVar11 + 2) =
             CONCAT11(*(undefined1 *)(lVar10 + 0xc + uVar9 * 4),
                      *(undefined1 *)(lVar10 + 8 + uVar9 * 4));
        *(undefined2 *)(iVar7 + iVar11 + 4) =
             CONCAT11(*(undefined1 *)(lVar10 + 0x14 + uVar9 * 4),
                      *(undefined1 *)(lVar10 + 0x10 + uVar9 * 4));
        uVar1 = *(undefined1 *)(lVar10 + 0x1c + uVar9 * 4);
        uVar4 = CONCAT11(uVar1,*(undefined1 *)(lVar10 + 0x18 + uVar9 * 4));
        *(undefined2 *)(iVar7 + iVar11 + 6) = uVar4;
        uVar9 = (ulong)(iVar7 + 8U);
      } while ((int)(iVar7 + 8U) < (int)(param_5 >> 2 & 0xfff8));
      param_2 = lVar10 + 1;
      uVar6 = CONCAT11((char)((uint)uVar6 >> 8),cVar5 << 1);
    } while (-1 < cVar5);
    if ((param_5 & 8) != 0) {
      uVar6 = 0x3c5;
      out(0x3c5,0x11);
      uVar8 = param_5 - 8 >> 2;
      uVar9 = (ulong)uVar8;
      *(undefined2 *)(uVar8 + iVar11) =
           CONCAT11(*(undefined1 *)(param_2 + uVar9 * 4),*(undefined1 *)(lVar10 + -3 + uVar9 * 4));
      out(0x3c5,0x22);
      *(undefined2 *)(uVar8 + iVar11) =
           CONCAT11(*(undefined1 *)(lVar10 + 2 + uVar9 * 4),*(undefined1 *)(lVar10 + -2 + uVar9 * 4)
                   );
      out(0x3c5,0x44);
      *(undefined2 *)(uVar8 + iVar11) =
           CONCAT11(*(undefined1 *)(lVar10 + 3 + uVar9 * 4),*(undefined1 *)(lVar10 + -1 + uVar9 * 4)
                   );
      uVar4 = CONCAT11(uVar1,0x88);
      out(0x3c5,0x88);
      *(undefined2 *)(uVar8 + iVar11) =
           CONCAT11(*(undefined1 *)(lVar10 + 4 + uVar9 * 4),*(undefined1 *)(lVar10 + uVar9 * 4));
    }
    iVar11 = iVar11 + iVar3;
    param_2 = param_2 + (param_1 + -4);
    param_4 = param_4 + -1;
  } while (param_4 != 0);
  return CONCAT22(uVar6,uVar4);
}



/* ==== recovered_vga_mode_06be @ 1040:06be ==== 
 * signature: undefined __cdecl16near recovered_vga_mode_06be(void)
 * body: 1040:06be-1040:06e7
 * note: BIOS INT10 and VGA OUT register sequence ends RET at06e7. Analyst recovery name; not an authored symbol.
 */

/* BIOS INT10 and VGA OUT register sequence ends RET at06e7. Analyst recovery name; not an authored
   symbol. */

undefined4 __cdecl16near recovered_vga_mode_06be(void)

{
  code *pcVar1;
  
                    /* BIOS INT10 and VGA OUT register sequence ends RET at06e7 */
  DAT_1060_052c = 0;
  DAT_1060_052e = 0;
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  out(0x3c4,0x604);
  out(0x3d4,0xe317);
  out(0x3d4,0x14);
  return 0x3d40014;
}



/* ==== recovered_vga_mode_06f0 @ 1040:06f0 ==== 
 * signature: undefined __cdecl16near recovered_vga_mode_06f0(void)
 * body: 1040:06f0-1040:0732
 * note: BIOS/VGA routine loads register words from tables06e8/06ea; RET0732. Analyst recovery name; not an authored symbol.
 */

/* BIOS/VGA routine loads register words from tables06e8/06ea; RET0732. Analyst recovery name; not
   an authored symbol. */

void __cdecl16near recovered_vga_mode_06f0(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_CS;
  
                    /* BIOS/VGA routine loads register words from tables06e8/06ea; RET0732 */
  DAT_1060_052c = 0;
  DAT_1060_052e = 0;
  pcVar2 = (code *)swi(0x10);
  (*pcVar2)();
  pcVar2 = (code *)swi(0x10);
  (*pcVar2)();
  iVar3 = 3;
  puVar4 = (undefined2 *)0x6ea;
  do {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    out(0x3d4,*puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 1;
  puVar4 = (undefined2 *)0x6e8;
  do {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    out(0x3c4,*puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



/* ==== recovered_vga_mode_0749 @ 1040:0749 ==== 
 * signature: undefined __cdecl16near recovered_vga_mode_0749(void)
 * body: 1040:0749-1040:07bb
 * note: VGA register loop loads table0735; clears video memory; RET07bb. Analyst recovery name; not an authored symbol.
 */

/* VGA register loop loads table0735; clears video memory; RET07bb. Analyst recovery name; not an
   authored symbol. */

void __cdecl16near recovered_vga_mode_0749(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 unaff_CS;
  
                    /* VGA register loop loads table0735; clears video memory; RET07bb */
  DAT_1060_052c = 0;
  DAT_1060_052e = 0;
  pcVar2 = (code *)swi(0x10);
  (*pcVar2)();
  uVar3 = DAT_1060_052a;
  out(0x3d4,0x11);
  bVar4 = in(0x3d5);
  out(0x3d5,bVar4 & 0x7f);
  iVar5 = 10;
  puVar6 = (undefined2 *)0x735;
  do {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    out(0x3d4,*puVar1);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  out(0x3c4,0x604);
  out(0x3c4,0x100);
  out(0x3c2,0xe3);
  out(0x3c4,0x300);
  puVar6 = (undefined2 *)0x0;
  out(0x3c4,0xf02);
  for (iVar5 = -0x8000; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = 0;
  }
  return;
}



/* ==== FUN_1048_0000 @ 1048:0000 ==== 
 * signature: undefined __cdecl16far FUN_1048_0000(void)
 * body: 1048:0000-1048:0016;1048:0018-1048:0033
 */

int __cdecl16far FUN_1048_0000(void)

{
  code *pcVar1;
  
                    /* Segment:    10
                       Offset:     00006220
                       Length:     0509
                       Min Alloc:  050a
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (DAT_1060_0536 == 0 && DAT_1060_0534 == 0) {
    pcVar1 = (code *)swi(0x2f);
    (*pcVar1)();
    DAT_1060_0536 = 0;
    DAT_1060_0534 = 0;
  }
  return DAT_1060_0534;
}



/* ==== FUN_1048_0034 @ 1048:0034 ==== 
 * signature: undefined __cdecl16near FUN_1048_0034(void)
 * body: 1048:0034-1048:0061
 */

undefined2 __cdecl16near FUN_1048_0034(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  pcVar1 = (code *)FUN_1048_0000(0x3b);
  if (in_DX == 0 && pcVar1 == (code *)0x0) {
    return 0;
  }
  uVar2 = (*pcVar1)();
  return uVar2;
}



/* ==== FUN_1048_0062 @ 1048:0062 ==== 
 * signature: undefined __cdecl16near FUN_1048_0062(void)
 * body: 1048:0062-1048:008f
 */

undefined2 __cdecl16near FUN_1048_0062(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  pcVar1 = (code *)FUN_1048_0000(0x3e);
  if (in_DX == 0 && pcVar1 == (code *)0x0) {
    return 0;
  }
  uVar2 = (*pcVar1)();
  return uVar2;
}



/* ==== FUN_1048_0090 @ 1048:0090 ==== 
 * signature: undefined __cdecl16near FUN_1048_0090(void)
 * body: 1048:0090-1048:00bd
 */

undefined2 __cdecl16near FUN_1048_0090(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  pcVar1 = (code *)FUN_1048_0000(0x3f);
  if (in_DX == 0 && pcVar1 == (code *)0x0) {
    return 0;
  }
  uVar2 = (*pcVar1)();
  return uVar2;
}



/* ==== FUN_1048_00be @ 1048:00be ==== 
 * signature: undefined __cdecl16far FUN_1048_00be(void)
 * body: 1048:00be-1048:0112
 */

int __cdecl16far FUN_1048_00be(char *param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  int local_4;
  
  iVar2 = 0;
  local_4 = 1;
  if (*param_1 == '-') {
    local_4 = -1;
    param_1 = param_1 + 1;
  }
  cVar1 = *param_1;
  while (((cVar1 != '\0' && ('/' < *param_1)) && (*param_1 < ':'))) {
    iVar2 = (int)*param_1 + iVar2 * 10 + -0x30;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return local_4 * iVar2;
}



/* ==== FUN_1048_0114 @ 1048:0114 ==== 
 * signature: undefined __cdecl16far FUN_1048_0114(void)
 * body: 1048:0114-1048:0180
 */

int __cdecl16far FUN_1048_0114(undefined2 param_1,undefined2 param_2,int param_3)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int local_6;
  
  if (DAT_1060_053a == 0 && DAT_1060_0538 == (code *)0x0) {
    pcVar1 = (code *)swi(0x2f);
    pcVar2 = (code *)0x0;
    (*pcVar1)();
    DAT_1060_0538 = pcVar2;
    DAT_1060_053a = 0;
    if (DAT_1060_0538 == (code *)0x0) {
      DAT_1060_053a = 0;
      return -1;
    }
  }
  iVar3 = (*DAT_1060_0538)();
  local_6 = -1;
  if (iVar3 != param_3) {
    local_6 = iVar3;
  }
  return local_6;
}



/* ==== FUN_1048_0182 @ 1048:0182 ==== 
 * signature: undefined __cdecl16near FUN_1048_0182(void)
 * body: 1048:0182-1048:01c6;1048:01c8-1048:0228
 */

long __cdecl16near FUN_1048_0182(int param_1,int param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_6;
  
  if (param_2 != 0 || param_1 != 0) {
    iVar4 = param_2;
    uVar3 = LSTRCMPI(unaff_CS,2,0x1058,param_1);
    uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
    if ((int)uVar3 != 0) {
      uVar1 = FUN_1048_0114(0,0x8d,1,param_1,param_2,0,iVar4);
      local_6 = CONCAT22(uVar2,uVar1);
      goto LAB_1048_01d0;
    }
  }
  local_6 = 1;
LAB_1048_01d0:
  if ((local_6 != 0) && (local_6 != -1)) {
    *param_3 = 0x4a;
    *(undefined4 *)(param_3 + 2) = 0;
    *(undefined4 *)(param_3 + 0x16) = 0;
    FUN_1048_0114(local_6,0x85,0,0,0,param_3,param_4,0x4a,0);
    if (*(long *)(param_3 + 2) != 0) {
      return local_6;
    }
  }
  return 0;
}



/* ==== FUN_1048_022a @ 1048:022a ==== 
 * signature: undefined __stdcall16far FUN_1048_022a(void)
 * body: 1048:022a-1048:0250;1048:0252-1048:02c2
 */

undefined2 __stdcall16far FUN_1048_022a(undefined4 param_1)

{
  undefined2 uVar1;
  undefined1 local_78 [44];
  long local_4c;
  char local_2e [40];
  undefined4 local_6;
  
  FUN_1048_0182(param_1,local_78);
  if (local_4c == 0) {
    return 0;
  }
  local_2e[0] = '\0';
  local_6 = 0x28;
  FUN_1048_0062(local_4c,0,0x8a,0x1058,1,local_2e);
  if (local_2e[0] == '\0') {
    local_6 = 0x28;
    FUN_1048_0062(local_4c,0,0x8a,0x1058,1,local_2e);
  }
  uVar1 = FUN_1048_00be(local_2e);
  return uVar1;
}



/* ==== FUN_1048_02c4 @ 1048:02c4 ==== 
 * signature: undefined __stdcall16far FUN_1048_02c4(void)
 * body: 1048:02c4-1048:04b1
 */

undefined2 __stdcall16far
FUN_1048_02c4(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 local_d0 [2];
  long local_cc;
  undefined4 local_b0;
  undefined1 local_86 [40];
  undefined1 local_5e [40];
  undefined1 local_36 [40];
  long local_e;
  long local_a;
  undefined4 local_6;
  
  *param_3 = 0;
  *param_1 = 0;
  local_6 = FUN_1048_0182(param_6,local_d0);
  if (local_cc != 0) {
    local_a = 0;
    FUN_1048_0114(local_6,0x8f,0,0,0,&local_a);
    if (local_a == 0) {
      unaff_CS = 0x1070;
      Ordinal_217();
    }
    if (local_a != 0) {
      local_5e[0] = 0;
      local_36[0] = 0;
      local_e = 0x28;
      Ordinal_225(unaff_CS,&local_e);
      local_e = 0x28;
      FUN_1048_0062((int)local_cc,(int)((ulong)local_cc >> 0x10),0xb0,0x1058,0xa4,0x1058,1,0,
                    local_5e);
      iVar1 = _WSPRINTF(0x1070,local_86);
      local_e = (long)iVar1;
      Ordinal_226(0x1070,iVar1,iVar1 >> 0xf,local_86);
      FUN_1048_0090((int)local_cc,(int)((ulong)local_cc >> 0x10),0xb0,0x1058,0xa4,0x1058,1,0,0xbe,
                    0x1058,2,0,1,0);
      local_d0[0] = 0x4a;
      local_b0 = 0;
      FUN_1048_0114((int)local_6,(int)((ulong)local_6 >> 0x10),0x85,0,0,0,local_d0);
      *param_3 = local_b0._2_2_;
      *param_1 = (undefined2)local_b0;
      LSTRLEN(0x1070,local_5e);
      FUN_1048_0090((int)local_cc,(int)((ulong)local_cc >> 0x10),0xb0,0x1058,0xa4,0x1058,1,0,
                    local_5e);
      iVar1 = LSTRLEN(0x1070,local_36);
      Ordinal_226(0x1070,iVar1,iVar1 >> 0xf);
      Ordinal_220(0x1070,(int)local_a,(int)((ulong)local_a >> 0x10));
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1048_04b2 @ 1048:04b2 ==== 
 * signature: undefined __stdcall16far FUN_1048_04b2(void)
 * body: 1048:04b2-1048:0509
 */

long __stdcall16far FUN_1048_04b2(ulong param_1,long param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined1 local_4c [4];
  long local_48;
  
  uVar1 = 0x1060;
  FUN_1048_0182(param_3,local_4c);
  if (local_48 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    if (param_1 < 0xd8) {
      return 0;
    }
    FUN_1048_0034((int)param_2,param_2._2_2_,local_48,0,uVar1);
  }
  return local_48;
}



/* ==== FUN_1050_0000 @ 1050:0000 ==== 
 * signature: undefined __cdecl16far FUN_1050_0000(void)
 * body: 1050:0000-1050:0049
 */

int __cdecl16far FUN_1050_0000(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  
                    /* Segment:    11
                       Offset:     00006780
                       Length:     021c
                       Min Alloc:  021c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = GETMODULEHANDLE();
  if (iVar1 != 0) {
    uVar3 = CONCAT22(param_1._2_2_,iVar1);
    lVar2 = GETPROCADDRESS(0x1070,param_2);
    if (lVar2 != 0) {
      iVar1 = ALLOCCSTODSALIAS(0x1070,(int)((ulong)lVar2 >> 0x10),uVar3);
      if (iVar1 != 0 || (int)lVar2 != 0) {
        return (int)lVar2;
      }
    }
  }
  return 0;
}



/* ==== FUN_1050_004a @ 1050:004a ==== 
 * signature: undefined __cdecl16far FUN_1050_004a(void)
 * body: 1050:004a-1050:00d7
 */

bool __cdecl16far FUN_1050_004a(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int in_DX;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar3 = FUN_1050_0000(0xd4,0x1058,0xc2,0x1058);
  if (in_DX == 0 && iVar3 == 0) {
    return false;
  }
  pbVar4 = (byte *)(iVar3 + 0x88);
  iVar5 = 8;
  pbVar6 = (byte *)&DAT_1060_053c;
  bVar8 = false;
  iVar3 = 0;
  bVar9 = true;
  pbVar7 = pbVar4;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pbVar2 = pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar1 = pbVar7;
    pbVar7 = pbVar7 + 1;
    bVar8 = *pbVar1 < *pbVar2;
    bVar9 = *pbVar1 == *pbVar2;
  } while (bVar9);
  if (!bVar9) {
    iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  bVar8 = iVar3 == 0;
  if (!bVar8) {
    iVar5 = 8;
    pbVar7 = (byte *)&DAT_1060_0546;
    bVar8 = false;
    iVar3 = 0;
    bVar9 = true;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar1 = pbVar4;
      pbVar4 = pbVar4 + 1;
      bVar8 = *pbVar1 < *pbVar2;
      bVar9 = *pbVar1 == *pbVar2;
    } while (bVar9);
    if (!bVar9) {
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
    }
    bVar8 = iVar3 == 0;
  }
  FREESELECTOR();
  return bVar8;
}



/* ==== FUN_1050_00d8 @ 1050:00d8 ==== 
 * signature: undefined __cdecl16far FUN_1050_00d8(void)
 * body: 1050:00d8-1050:015c;1050:015e-1050:01b3
 */

undefined2 __cdecl16far FUN_1050_00d8(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int in_DX;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  undefined4 local_6;
  
  iVar3 = FUN_1050_0000(0xd4,0x1058,0xc2,0x1058);
  if (in_DX == 0 && iVar3 == 0) {
    return 0;
  }
  pbVar4 = (byte *)(iVar3 + 0x88);
  local_6 = (byte *)CONCAT22(in_DX,pbVar4);
  if (param_1 == 0) {
    iVar6 = 8;
    pbVar8 = (byte *)&DAT_1060_053c;
    bVar10 = false;
    iVar5 = 0;
    bVar11 = true;
    pbVar9 = pbVar4;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar1 = pbVar9;
      pbVar9 = pbVar9 + 1;
      bVar10 = *pbVar1 < *pbVar2;
      bVar11 = *pbVar1 == *pbVar2;
    } while (bVar11);
    if (!bVar11) {
      iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
    }
    if (iVar5 != 0) goto LAB_1050_01a5;
    pbVar9 = (byte *)&DAT_1060_0546;
    iVar5 = 4;
    bVar10 = true;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar9;
      pbVar9 = pbVar9 + 2;
      pbVar1 = pbVar4;
      pbVar4 = pbVar4 + 2;
      bVar10 = *(int *)pbVar1 == *(int *)pbVar2;
    } while (bVar10);
    bVar11 = false;
    if (bVar10) {
      bVar11 = iVar5 == 0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pbVar2 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar4;
        pbVar4 = pbVar4 + 1;
        bVar11 = *pbVar1 == *pbVar2;
      } while (bVar11);
    }
    if (!bVar11) goto LAB_1050_014e;
    puVar7 = (undefined4 *)&DAT_1060_053c;
  }
  else {
    pbVar8 = (byte *)&DAT_1060_0546;
    iVar5 = 4;
    bVar10 = true;
    pbVar9 = pbVar4;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 2;
      pbVar1 = pbVar9;
      pbVar9 = pbVar9 + 2;
      bVar10 = *(int *)pbVar1 == *(int *)pbVar2;
    } while (bVar10);
    bVar11 = false;
    if (bVar10) {
      bVar11 = iVar5 == 0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pbVar2 = pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar11 = *pbVar1 == *pbVar2;
      } while (bVar11);
    }
    if (bVar11) goto LAB_1050_01a5;
    pbVar9 = (byte *)&DAT_1060_053c;
    iVar5 = 4;
    bVar10 = true;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar9;
      pbVar9 = pbVar9 + 2;
      pbVar1 = pbVar4;
      pbVar4 = pbVar4 + 2;
      bVar10 = *(int *)pbVar1 == *(int *)pbVar2;
    } while (bVar10);
    bVar11 = false;
    if (bVar10) {
      bVar11 = iVar5 == 0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pbVar2 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar4;
        pbVar4 = pbVar4 + 1;
        bVar11 = *pbVar1 == *pbVar2;
      } while (bVar11);
    }
    if (!bVar11) {
LAB_1050_014e:
      FREESELECTOR();
      return 0;
    }
    puVar7 = (undefined4 *)&DAT_1060_0546;
  }
  *(undefined4 *)local_6 = *puVar7;
  *(undefined4 *)(iVar3 + 0x8c) = puVar7[1];
LAB_1050_01a5:
  FREESELECTOR();
  return 1;
}



/* ==== FUN_1050_01b4 @ 1050:01b4 ==== 
 * signature: undefined __cdecl16far FUN_1050_01b4(void)
 * body: 1050:01b4-1050:021a
 */

undefined2 __cdecl16far FUN_1050_01b4(void)

{
  ulong *puVar1;
  undefined2 uVar2;
  int iVar3;
  ulong *puVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined2 local_96;
  undefined2 local_94;
  ulong local_92;
  ulong local_8e;
  
  local_96 = 0x94;
  local_94 = 0;
  puVar4 = &local_92;
  for (iVar3 = 0x24; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  puVar5 = &local_96;
  Ordinal_149();
  if ((local_92 < 5) && ((local_92 != 4 || (local_8e < 10)))) {
    iVar3 = FUN_1050_004a(puVar5);
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = FUN_1050_00d8(1);
      return uVar2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== KERNEL::GETVERSION @ 1070:0000 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1070:0000-1070:0003
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 1070:0004 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1070:0004-1070:0007
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALALLOC @ 1070:0008 ==== 
 * signature: undefined LOCALALLOC(void)
 * body: 1070:0008-1070:000b
 * thunk to: KERNEL::LOCALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALFREE @ 1070:000c ==== 
 * signature: undefined LOCALFREE(void)
 * body: 1070:000c-1070:000f
 * thunk to: KERNEL::LOCALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1070:0010 ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1070:0010-1070:0013
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1070:0014 ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1070:0014-1070:0017
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1070:0018 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1070:0018-1070:001b
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1070:001c ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1070:001c-1070:001f
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1070:0020 ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1070:0020-1070:0023
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALHANDLE @ 1070:0024 ==== 
 * signature: undefined GLOBALHANDLE(void)
 * body: 1070:0024-1070:0027
 * thunk to: KERNEL::GLOBALHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEHANDLE @ 1070:0028 ==== 
 * signature: undefined GETMODULEHANDLE(void)
 * body: 1070:0028-1070:002b
 * thunk to: KERNEL::GETMODULEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEFILENAME @ 1070:002c ==== 
 * signature: undefined GETMODULEFILENAME(void)
 * body: 1070:002c-1070:002f
 * thunk to: KERNEL::GETMODULEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1070:0030 ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1070:0030-1070:0033
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROFILEINT @ 1070:0034 ==== 
 * signature: undefined GETPROFILEINT(void)
 * body: 1070:0034-1070:0037
 * thunk to: KERNEL::GETPROFILEINT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROFILEINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRLEN @ 1070:0038 ==== 
 * signature: undefined LSTRLEN(void)
 * body: 1070:0038-1070:003b
 * thunk to: KERNEL::LSTRLEN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRLEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETERRORMODE @ 1070:003c ==== 
 * signature: undefined SETERRORMODE(void)
 * body: 1070:003c-1070:003f
 * thunk to: KERNEL::SETERRORMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETERRORMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WRITEPRIVATEPROFILESTRING @ 1070:0040 ==== 
 * signature: undefined WRITEPRIVATEPROFILESTRING(void)
 * body: 1070:0040-1070:0043
 * thunk to: KERNEL::WRITEPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void WRITEPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_149 @ 1070:0044 ==== 
 * signature: undefined Ordinal_149(void)
 * body: 1070:0044-1070:0047
 * thunk to: KERNEL::Ordinal_149
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_149(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ALLOCCSTODSALIAS @ 1070:0048 ==== 
 * signature: undefined ALLOCCSTODSALIAS(void)
 * body: 1070:0048-1070:004b
 * thunk to: KERNEL::ALLOCCSTODSALIAS
 */

/* WARNING: Control flow encountered bad instruction data */

void ALLOCCSTODSALIAS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__A000H @ 1070:004c ==== 
 * signature: undefined __A000H(void)
 * body: 1070:004c-1070:004f
 * thunk to: KERNEL::__A000H
 */

/* WARNING: Control flow encountered bad instruction data */

void __A000H(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ALLOCSELECTOR @ 1070:0050 ==== 
 * signature: undefined ALLOCSELECTOR(void)
 * body: 1070:0050-1070:0053
 * thunk to: KERNEL::ALLOCSELECTOR
 */

/* WARNING: Control flow encountered bad instruction data */

void ALLOCSELECTOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREESELECTOR @ 1070:0054 ==== 
 * signature: undefined FREESELECTOR(void)
 * body: 1070:0054-1070:0057
 * thunk to: KERNEL::FREESELECTOR
 */

/* WARNING: Control flow encountered bad instruction data */

void FREESELECTOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSELECTORBASE @ 1070:0058 ==== 
 * signature: undefined GETSELECTORBASE(void)
 * body: 1070:0058-1070:005b
 * thunk to: KERNEL::GETSELECTORBASE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSELECTORBASE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETSELECTORBASE @ 1070:005c ==== 
 * signature: undefined SETSELECTORBASE(void)
 * body: 1070:005c-1070:005f
 * thunk to: KERNEL::SETSELECTORBASE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSELECTORBASE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETSELECTORLIMIT @ 1070:0060 ==== 
 * signature: undefined SETSELECTORLIMIT(void)
 * body: 1070:0060-1070:0063
 * thunk to: KERNEL::SETSELECTORLIMIT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSELECTORLIMIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_217 @ 1070:0064 ==== 
 * signature: undefined Ordinal_217(void)
 * body: 1070:0064-1070:0067
 * thunk to: KERNEL::Ordinal_217
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_217(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_220 @ 1070:0068 ==== 
 * signature: undefined Ordinal_220(void)
 * body: 1070:0068-1070:006b
 * thunk to: KERNEL::Ordinal_220
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_220(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_225 @ 1070:006c ==== 
 * signature: undefined Ordinal_225(void)
 * body: 1070:006c-1070:006f
 * thunk to: KERNEL::Ordinal_225
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_225(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_226 @ 1070:0070 ==== 
 * signature: undefined Ordinal_226(void)
 * body: 1070:0070-1070:0073
 * thunk to: KERNEL::Ordinal_226
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_226(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISBADREADPTR @ 1070:0074 ==== 
 * signature: undefined ISBADREADPTR(void)
 * body: 1070:0074-1070:0077
 * thunk to: KERNEL::ISBADREADPTR
 */

/* WARNING: Control flow encountered bad instruction data */

void ISBADREADPTR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISBADWRITEPTR @ 1070:0078 ==== 
 * signature: undefined ISBADWRITEPTR(void)
 * body: 1070:0078-1070:007b
 * thunk to: KERNEL::ISBADWRITEPTR
 */

/* WARNING: Control flow encountered bad instruction data */

void ISBADWRITEPTR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISBADCODEPTR @ 1070:007c ==== 
 * signature: undefined ISBADCODEPTR(void)
 * body: 1070:007c-1070:007f
 * thunk to: KERNEL::ISBADCODEPTR
 */

/* WARNING: Control flow encountered bad instruction data */

void ISBADCODEPTR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_358 @ 1070:0080 ==== 
 * signature: undefined Ordinal_358(void)
 * body: 1070:0080-1070:0083
 * thunk to: KERNEL::Ordinal_358
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_358(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_359 @ 1070:0084 ==== 
 * signature: undefined Ordinal_359(void)
 * body: 1070:0084-1070:0087
 * thunk to: KERNEL::Ordinal_359
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_359(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_439 @ 1070:0088 ==== 
 * signature: undefined Ordinal_439(void)
 * body: 1070:0088-1070:008b
 * thunk to: KERNEL::Ordinal_439
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_439(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_440 @ 1070:008c ==== 
 * signature: undefined Ordinal_440(void)
 * body: 1070:008c-1070:008f
 * thunk to: KERNEL::Ordinal_440
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_440(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_449 @ 1070:0090 ==== 
 * signature: undefined Ordinal_449(void)
 * body: 1070:0090-1070:0093
 * thunk to: KERNEL::Ordinal_449
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_449(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_631 @ 1070:0094 ==== 
 * signature: undefined Ordinal_631(void)
 * body: 1070:0094-1070:0097
 * thunk to: KERNEL::Ordinal_631
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_631(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::Ordinal_651 @ 1070:0098 ==== 
 * signature: undefined Ordinal_651(void)
 * body: 1070:0098-1070:009b
 * thunk to: KERNEL::Ordinal_651
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_651(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DIBENG::Ordinal_1 @ 1070:009c ==== 
 * signature: undefined Ordinal_1(void)
 * body: 1070:009c-1070:009f
 * thunk to: DIBENG::Ordinal_1
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DIBENG::Ordinal_3 @ 1070:00a0 ==== 
 * signature: undefined Ordinal_3(void)
 * body: 1070:00a0-1070:00a3
 * thunk to: DIBENG::Ordinal_3
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_3(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DIBENG::Ordinal_27 @ 1070:00a4 ==== 
 * signature: undefined Ordinal_27(void)
 * body: 1070:00a4-1070:00a7
 * thunk to: DIBENG::Ordinal_27
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_27(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DIBENG::Ordinal_405 @ 1070:00a8 ==== 
 * signature: undefined Ordinal_405(void)
 * body: 1070:00a8-1070:00ab
 * thunk to: DIBENG::Ordinal_405
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_405(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::KILLTIMER @ 1070:00ac ==== 
 * signature: undefined KILLTIMER(void)
 * body: 1070:00ac-1070:00af
 * thunk to: USER::KILLTIMER
 */

/* WARNING: Control flow encountered bad instruction data */

void KILLTIMER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWRECT @ 1070:00b0 ==== 
 * signature: undefined GETWINDOWRECT(void)
 * body: 1070:00b0-1070:00b3
 * thunk to: USER::GETWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FINDWINDOW @ 1070:00b4 ==== 
 * signature: undefined FINDWINDOW(void)
 * body: 1070:00b4-1070:00b7
 * thunk to: USER::FINDWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYWINDOW @ 1070:00b8 ==== 
 * signature: undefined DESTROYWINDOW(void)
 * body: 1070:00b8-1070:00bb
 * thunk to: USER::DESTROYWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLASS @ 1070:00bc ==== 
 * signature: undefined REGISTERCLASS(void)
 * body: 1070:00bc-1070:00bf
 * thunk to: USER::REGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 1070:00c0 ==== 
 * signature: undefined GETDC(void)
 * body: 1070:00c0-1070:00c3
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 1070:00c4 ==== 
 * signature: undefined RELEASEDC(void)
 * body: 1070:00c4-1070:00c7
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCURSOR @ 1070:00c8 ==== 
 * signature: undefined SETCURSOR(void)
 * body: 1070:00c8-1070:00cb
 * thunk to: USER::SETCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETRECT @ 1070:00cc ==== 
 * signature: undefined SETRECT(void)
 * body: 1070:00cc-1070:00cf
 * thunk to: USER::SETRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 1070:00d0 ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 1070:00d0-1070:00d3
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTMESSAGE @ 1070:00d4 ==== 
 * signature: undefined POSTMESSAGE(void)
 * body: 1070:00d4-1070:00d7
 * thunk to: USER::POSTMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::OPENCLIPBOARD @ 1070:00d8 ==== 
 * signature: undefined OPENCLIPBOARD(void)
 * body: 1070:00d8-1070:00db
 * thunk to: USER::OPENCLIPBOARD
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENCLIPBOARD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CLOSECLIPBOARD @ 1070:00dc ==== 
 * signature: undefined CLOSECLIPBOARD(void)
 * body: 1070:00dc-1070:00df
 * thunk to: USER::CLOSECLIPBOARD
 */

/* WARNING: Control flow encountered bad instruction data */

void CLOSECLIPBOARD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIPBOARDDATA @ 1070:00e0 ==== 
 * signature: undefined GETCLIPBOARDDATA(void)
 * body: 1070:00e0-1070:00e3
 * thunk to: USER::GETCLIPBOARDDATA
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIPBOARDDATA(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSTEMMETRICS @ 1070:00e4 ==== 
 * signature: undefined GETSYSTEMMETRICS(void)
 * body: 1070:00e4-1070:00e7
 * thunk to: USER::GETSYSTEMMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSCOLOR @ 1070:00e8 ==== 
 * signature: undefined GETSYSCOLOR(void)
 * body: 1070:00e8-1070:00eb
 * thunk to: USER::GETSYSCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISCLIPBOARDFORMATAVAILABLE @ 1070:00ec ==== 
 * signature: undefined ISCLIPBOARDFORMATAVAILABLE(void)
 * body: 1070:00ec-1070:00ef
 * thunk to: USER::ISCLIPBOARDFORMATAVAILABLE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISCLIPBOARDFORMATAVAILABLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EQUALRECT @ 1070:00f0 ==== 
 * signature: undefined EQUALRECT(void)
 * body: 1070:00f0-1070:00f3
 * thunk to: USER::EQUALRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void EQUALRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOW @ 1070:00f4 ==== 
 * signature: undefined GETWINDOW(void)
 * body: 1070:00f4-1070:00f7
 * thunk to: USER::GETWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SELECTPALETTE @ 1070:00f8 ==== 
 * signature: undefined SELECTPALETTE(void)
 * body: 1070:00f8-1070:00fb
 * thunk to: USER::SELECTPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REALIZEPALETTE @ 1070:00fc ==== 
 * signature: undefined REALIZEPALETTE(void)
 * body: 1070:00fc-1070:00ff
 * thunk to: USER::REALIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void REALIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDESKTOPWINDOW @ 1070:0100 ==== 
 * signature: undefined GETDESKTOPWINDOW(void)
 * body: 1070:0100-1070:0103
 * thunk to: USER::GETDESKTOPWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDESKTOPWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOCKWINDOWUPDATE @ 1070:0104 ==== 
 * signature: undefined LOCKWINDOWUPDATE(void)
 * body: 1070:0104-1070:0107
 * thunk to: USER::LOCKWINDOWUPDATE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKWINDOWUPDATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SUBTRACTRECT @ 1070:0108 ==== 
 * signature: undefined SUBTRACTRECT(void)
 * body: 1070:0108-1070:010b
 * thunk to: USER::SUBTRACTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SUBTRACTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::Ordinal_389 @ 1070:010c ==== 
 * signature: undefined Ordinal_389(void)
 * body: 1070:010c-1070:010f
 * thunk to: USER::Ordinal_389
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_389(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UNREGISTERCLASS @ 1070:0110 ==== 
 * signature: undefined UNREGISTERCLASS(void)
 * body: 1070:0110-1070:0113
 * thunk to: USER::UNREGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void UNREGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 1070:0114 ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 1070:0114-1070:0117
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOWEX @ 1070:0118 ==== 
 * signature: undefined CREATEWINDOWEX(void)
 * body: 1070:0118-1070:011b
 * thunk to: USER::CREATEWINDOWEX
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOWEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMPI @ 1070:011c ==== 
 * signature: undefined LSTRCMPI(void)
 * body: 1070:011c-1070:011f
 * thunk to: USER::LSTRCMPI
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMPI(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SYSTEMPARAMETERSINFO @ 1070:0120 ==== 
 * signature: undefined SYSTEMPARAMETERSINFO(void)
 * body: 1070:0120-1070:0123
 * thunk to: USER::SYSTEMPARAMETERSINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void SYSTEMPARAMETERSINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::Ordinal_609 @ 1070:0124 ==== 
 * signature: undefined Ordinal_609(void)
 * body: 1070:0124-1070:0127
 * thunk to: USER::Ordinal_609
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_609(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::Ordinal_620 @ 1070:0128 ==== 
 * signature: undefined Ordinal_620(void)
 * body: 1070:0128-1070:012b
 * thunk to: USER::Ordinal_620
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_620(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKCOLOR @ 1070:012c ==== 
 * signature: undefined SETBKCOLOR(void)
 * body: 1070:012c-1070:012f
 * thunk to: GDI::SETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKMODE @ 1070:0130 ==== 
 * signature: undefined SETBKMODE(void)
 * body: 1070:0130-1070:0133
 * thunk to: GDI::SETBKMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTCOLOR @ 1070:0134 ==== 
 * signature: undefined SETTEXTCOLOR(void)
 * body: 1070:0134-1070:0137
 * thunk to: GDI::SETTEXTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PATBLT @ 1070:0138 ==== 
 * signature: undefined PATBLT(void)
 * body: 1070:0138-1070:013b
 * thunk to: GDI::PATBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void PATBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SAVEDC @ 1070:013c ==== 
 * signature: undefined SAVEDC(void)
 * body: 1070:013c-1070:013f
 * thunk to: GDI::SAVEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void SAVEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ESCAPE @ 1070:0140 ==== 
 * signature: undefined ESCAPE(void)
 * body: 1070:0140-1070:0143
 * thunk to: GDI::ESCAPE
 */

/* WARNING: Control flow encountered bad instruction data */

void ESCAPE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RESTOREDC @ 1070:0144 ==== 
 * signature: undefined RESTOREDC(void)
 * body: 1070:0144-1070:0147
 * thunk to: GDI::RESTOREDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RESTOREDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 1070:0148 ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 1070:0148-1070:014b
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEBITMAP @ 1070:014c ==== 
 * signature: undefined CREATEBITMAP(void)
 * body: 1070:014c-1070:014f
 * thunk to: GDI::CREATEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEBITMAP @ 1070:0150 ==== 
 * signature: undefined CREATECOMPATIBLEBITMAP(void)
 * body: 1070:0150-1070:0153
 * thunk to: GDI::CREATECOMPATIBLEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEDC @ 1070:0154 ==== 
 * signature: undefined CREATECOMPATIBLEDC(void)
 * body: 1070:0154-1070:0157
 * thunk to: GDI::CREATECOMPATIBLEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEDC @ 1070:0158 ==== 
 * signature: undefined CREATEDC(void)
 * body: 1070:0158-1070:015b
 * thunk to: GDI::CREATEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPEN @ 1070:015c ==== 
 * signature: undefined CREATEPEN(void)
 * body: 1070:015c-1070:015f
 * thunk to: GDI::CREATEPEN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATERECTRGN @ 1070:0160 ==== 
 * signature: undefined CREATERECTRGN(void)
 * body: 1070:0160-1070:0163
 * thunk to: GDI::CREATERECTRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATERECTRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 1070:0164 ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 1070:0164-1070:0167
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEDC @ 1070:0168 ==== 
 * signature: undefined DELETEDC(void)
 * body: 1070:0168-1070:016b
 * thunk to: GDI::DELETEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 1070:016c ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 1070:016c-1070:016f
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBITMAPBITS @ 1070:0170 ==== 
 * signature: undefined GETBITMAPBITS(void)
 * body: 1070:0170-1070:0173
 * thunk to: GDI::GETBITMAPBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBITMAPBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBKCOLOR @ 1070:0174 ==== 
 * signature: undefined GETBKCOLOR(void)
 * body: 1070:0174-1070:0177
 * thunk to: GDI::GETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDEVICECAPS @ 1070:0178 ==== 
 * signature: undefined GETDEVICECAPS(void)
 * body: 1070:0178-1070:017b
 * thunk to: GDI::GETDEVICECAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDEVICECAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETOBJECT @ 1070:017c ==== 
 * signature: undefined GETOBJECT(void)
 * body: 1070:017c-1070:017f
 * thunk to: GDI::GETOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETPIXEL @ 1070:0180 ==== 
 * signature: undefined GETPIXEL(void)
 * body: 1070:0180-1070:0183
 * thunk to: GDI::GETPIXEL
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPIXEL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTOCKOBJECT @ 1070:0184 ==== 
 * signature: undefined GETSTOCKOBJECT(void)
 * body: 1070:0184-1070:0187
 * thunk to: GDI::GETSTOCKOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTOCKOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTCOLOR @ 1070:0188 ==== 
 * signature: undefined GETTEXTCOLOR(void)
 * body: 1070:0188-1070:018b
 * thunk to: GDI::GETTEXTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTVISRGN @ 1070:018c ==== 
 * signature: undefined SELECTVISRGN(void)
 * body: 1070:018c-1070:018f
 * thunk to: GDI::SELECTVISRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTVISRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBITMAPBITS @ 1070:0190 ==== 
 * signature: undefined SETBITMAPBITS(void)
 * body: 1070:0190-1070:0193
 * thunk to: GDI::SETBITMAPBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBITMAPBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DEATH @ 1070:0194 ==== 
 * signature: undefined DEATH(void)
 * body: 1070:0194-1070:0197
 * thunk to: GDI::DEATH
 */

/* WARNING: Control flow encountered bad instruction data */

void DEATH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RESURRECTION @ 1070:0198 ==== 
 * signature: undefined RESURRECTION(void)
 * body: 1070:0198-1070:019b
 * thunk to: GDI::RESURRECTION
 */

/* WARNING: Control flow encountered bad instruction data */

void RESURRECTION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::INQUIREVISRGN @ 1070:019c ==== 
 * signature: undefined INQUIREVISRGN(void)
 * body: 1070:019c-1070:019f
 * thunk to: GDI::INQUIREVISRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void INQUIREVISRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBITMAPDIMENSION @ 1070:01a0 ==== 
 * signature: undefined GETBITMAPDIMENSION(void)
 * body: 1070:01a0-1070:01a3
 * thunk to: GDI::GETBITMAPDIMENSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBITMAPDIMENSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBITMAPDIMENSION @ 1070:01a4 ==== 
 * signature: undefined SETBITMAPDIMENSION(void)
 * body: 1070:01a4-1070:01a7
 * thunk to: GDI::SETBITMAPDIMENSION
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBITMAPDIMENSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETRECTRGN @ 1070:01a8 ==== 
 * signature: undefined SETRECTRGN(void)
 * body: 1070:01a8-1070:01ab
 * thunk to: GDI::SETRECTRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void SETRECTRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETHOOKFLAGS @ 1070:01ac ==== 
 * signature: undefined SETHOOKFLAGS(void)
 * body: 1070:01ac-1070:01af
 * thunk to: GDI::SETHOOKFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETHOOKFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GDISELECTPALETTE @ 1070:01b0 ==== 
 * signature: undefined GDISELECTPALETTE(void)
 * body: 1070:01b0-1070:01b3
 * thunk to: GDI::GDISELECTPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void GDISELECTPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GDIREALIZEPALETTE @ 1070:01b4 ==== 
 * signature: undefined GDIREALIZEPALETTE(void)
 * body: 1070:01b4-1070:01b7
 * thunk to: GDI::GDIREALIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void GDIREALIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETSYSTEMPALETTEUSE @ 1070:01b8 ==== 
 * signature: undefined SETSYSTEMPALETTEUSE(void)
 * body: 1070:01b8-1070:01bb
 * thunk to: GDI::SETSYSTEMPALETTEUSE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSYSTEMPALETTEUSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSYSTEMPALETTEUSE @ 1070:01bc ==== 
 * signature: undefined GETSYSTEMPALETTEUSE(void)
 * body: 1070:01bc-1070:01bf
 * thunk to: GDI::GETSYSTEMPALETTEUSE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMPALETTEUSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSYSTEMPALETTEENTRIES @ 1070:01c0 ==== 
 * signature: undefined GETSYSTEMPALETTEENTRIES(void)
 * body: 1070:01c0-1070:01c3
 * thunk to: GDI::GETSYSTEMPALETTEENTRIES
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMPALETTEENTRIES(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETDIBITS @ 1070:01c4 ==== 
 * signature: undefined SETDIBITS(void)
 * body: 1070:01c4-1070:01c7
 * thunk to: GDI::SETDIBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETDIBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDIBITS @ 1070:01c8 ==== 
 * signature: undefined GETDIBITS(void)
 * body: 1070:01c8-1070:01cb
 * thunk to: GDI::GETDIBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDIBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEDIBPATTERNBRUSH @ 1070:01cc ==== 
 * signature: undefined CREATEDIBPATTERNBRUSH(void)
 * body: 1070:01cc-1070:01cf
 * thunk to: GDI::CREATEDIBPATTERNBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIBPATTERNBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GDISEEGDIDO @ 1070:01d0 ==== 
 * signature: undefined GDISEEGDIDO(void)
 * body: 1070:01d0-1070:01d3
 * thunk to: GDI::GDISEEGDIDO
 */

/* WARNING: Control flow encountered bad instruction data */

void GDISEEGDIDO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETOBJECTOWNER @ 1070:01d4 ==== 
 * signature: undefined SETOBJECTOWNER(void)
 * body: 1070:01d4-1070:01d7
 * thunk to: GDI::SETOBJECTOWNER
 */

/* WARNING: Control flow encountered bad instruction data */

void SETOBJECTOWNER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ISGDIOBJECT @ 1070:01d8 ==== 
 * signature: undefined ISGDIOBJECT(void)
 * body: 1070:01d8-1070:01db
 * thunk to: GDI::ISGDIOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void ISGDIOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::MAKEOBJECTPRIVATE @ 1070:01dc ==== 
 * signature: undefined MAKEOBJECTPRIVATE(void)
 * body: 1070:01dc-1070:01df
 * thunk to: GDI::MAKEOBJECTPRIVATE
 */

/* WARNING: Control flow encountered bad instruction data */

void MAKEOBJECTPRIVATE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::Ordinal_489 @ 1070:01e0 ==== 
 * signature: undefined Ordinal_489(void)
 * body: 1070:01e0-1070:01e3
 * thunk to: GDI::Ordinal_489
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_489(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::Ordinal_602 @ 1070:01e4 ==== 
 * signature: undefined Ordinal_602(void)
 * body: 1070:01e4-1070:01e7
 * thunk to: GDI::Ordinal_602
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_602(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::Ordinal_606 @ 1070:01e8 ==== 
 * signature: undefined Ordinal_606(void)
 * body: 1070:01e8-1070:01eb
 * thunk to: GDI::Ordinal_606
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_606(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== VER::GETFILEVERSIONINFOSIZE @ 1070:01ec ==== 
 * signature: undefined GETFILEVERSIONINFOSIZE(void)
 * body: 1070:01ec-1070:01ef
 * thunk to: VER::GETFILEVERSIONINFOSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFILEVERSIONINFOSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== VER::GETFILEVERSIONINFO @ 1070:01f0 ==== 
 * signature: undefined GETFILEVERSIONINFO(void)
 * body: 1070:01f0-1070:01f3
 * thunk to: VER::GETFILEVERSIONINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFILEVERSIONINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== VER::VERQUERYVALUE @ 1070:01f4 ==== 
 * signature: undefined VERQUERYVALUE(void)
 * body: 1070:01f4-1070:01f7
 * thunk to: VER::VERQUERYVALUE
 */

/* WARNING: Control flow encountered bad instruction data */

void VERQUERYVALUE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


