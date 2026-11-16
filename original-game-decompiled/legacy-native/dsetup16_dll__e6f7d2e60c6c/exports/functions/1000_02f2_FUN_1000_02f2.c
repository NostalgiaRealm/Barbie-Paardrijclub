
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


