
/* ==== FUN_2000b9f0 @ 2000b9f0 ==== 
 * signature: undefined __fastcall FUN_2000b9f0(int param_1)
 * body: 2000b9f0-2000bab6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_2000b9f0(int param_1)

{
  int iVar1;
  
  LOCK();
  _DAT_20036634 = _DAT_20036634 + 1;
  UNLOCK();
  FUN_2001732a(param_1);
  DAT_2003d708 = 0;
  DAT_2003d790 = *(int *)(param_1 + 0x34);
  for (DAT_2003d70c = *(int *)(param_1 + 0x38); DAT_2003d70c != 0; DAT_2003d70c = DAT_2003d70c + -1)
  {
    if (*(int *)(DAT_2003d790 + 8) == 4) {
      DAT_2003d708 = DAT_2003d708 + 1;
      FUN_2000b730(DAT_2003d790);
    }
    DAT_2003d790 = DAT_2003d790 + 0x91c;
  }
  *(int *)(param_1 + 0xc) = DAT_2003d708;
  FUN_200172d0(param_1);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar1 + 1;
    if ((iVar1 == 3) && (*(int *)(param_1 + 0x6c) != 0)) {
      FUN_2000bac0(param_1);
    }
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  LOCK();
  _DAT_20036634 = _DAT_20036634 + -1;
  UNLOCK();
  return;
}


