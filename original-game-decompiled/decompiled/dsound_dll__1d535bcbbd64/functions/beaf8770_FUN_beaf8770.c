
/* ==== FUN_beaf8770 @ beaf8770 ==== 
 * signature: int __stdcall FUN_beaf8770(LPVOID param_1)
 * body: beaf8770-beaf87be
 */

int FUN_beaf8770(LPVOID param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_beafaa20();
  iVar2 = *(int *)((int)param_1 + 0xc) + -1;
  *(int *)((int)param_1 + 0xc) = iVar2;
  if (iVar2 == 0) {
    if (*(int *)((int)param_1 + 0x2c) != 0) {
      iVar1 = FUN_beafa960();
      if (iVar1 == 1) {
        FUN_beb08540();
      }
      FUN_beaf8690((int)param_1);
      *(undefined4 *)((int)param_1 + 0x2c) = 0;
    }
    FUN_beb08f40(param_1);
  }
  FUN_beafaa40();
  return iVar2;
}


