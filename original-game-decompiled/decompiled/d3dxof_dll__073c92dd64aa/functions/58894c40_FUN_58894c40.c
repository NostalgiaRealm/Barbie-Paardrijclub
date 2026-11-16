
/* ==== FUN_58894c40 @ 58894c40 ==== 
 * signature: undefined4 __stdcall FUN_58894c40(void)
 * body: 58894c40-58894e38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_58894c40(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = DAT_5889c47a & 0xffff;
  if (DAT_5889c3e8 == 0) {
    FUN_58890490(DAT_5889c444);
    FUN_58890490(DAT_5889c448);
    FUN_58890490(DAT_5889c44c);
    DAT_5889c444 = (undefined *)0x0;
    DAT_5889c448 = (undefined *)0x0;
    DAT_5889c44c = (char *)0x0;
    uVar4 = FUN_588908f0(2);
    *(undefined4 *)PTR_PTR_5889b970 = uVar4;
    if (*(undefined2 **)PTR_PTR_5889b970 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    **(undefined2 **)PTR_PTR_5889b970 = 0x2e;
    uVar4 = FUN_588908f0(2);
    *(undefined4 *)(PTR_PTR_5889b970 + 4) = uVar4;
    if (*(undefined1 **)(PTR_PTR_5889b970 + 4) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_5889b970 + 4) = 0;
    uVar4 = FUN_588908f0(2);
    *(undefined4 *)(PTR_PTR_5889b970 + 8) = uVar4;
    if (*(undefined1 **)(PTR_PTR_5889b970 + 8) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_5889b970 + 8) = 0;
  }
  else {
    iVar1 = FUN_588955a0(1,uVar5,0xe,(char *)&DAT_5889c444);
    iVar2 = FUN_588955a0(1,uVar5,0xf,(char *)&DAT_5889c448);
    iVar3 = FUN_588955a0(1,uVar5,0x10,(char *)&DAT_5889c44c);
    FUN_58894e40(DAT_5889c44c);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_58890490(DAT_5889c444);
      FUN_58890490(DAT_5889c448);
      FUN_58890490(DAT_5889c44c);
      DAT_5889c444 = (undefined *)0x0;
      DAT_5889c448 = (undefined *)0x0;
      DAT_5889c44c = (char *)0x0;
      return 0xffffffff;
    }
    if (*(undefined **)PTR_PTR_5889b970 != &DAT_5889b938) {
      FUN_58890490(*(undefined **)PTR_PTR_5889b970);
      FUN_58890490(*(undefined **)(PTR_PTR_5889b970 + 4));
      FUN_58890490(*(undefined **)(PTR_PTR_5889b970 + 8));
    }
    *(undefined **)PTR_PTR_5889b970 = DAT_5889c444;
    *(undefined **)(PTR_PTR_5889b970 + 4) = DAT_5889c448;
    *(char **)(PTR_PTR_5889b970 + 8) = DAT_5889c44c;
  }
  _DAT_588984f4 = 1;
  DAT_588984f0 = **(undefined1 **)PTR_PTR_5889b970;
  return 0;
}


