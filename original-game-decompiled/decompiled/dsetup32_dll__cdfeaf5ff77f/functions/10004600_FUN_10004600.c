
/* ==== FUN_10004600 @ 10004600 ==== 
 * signature: undefined4 __stdcall FUN_10004600(LPCSTR param_1)
 * body: 10004600-10004685
 */

undefined4 FUN_10004600(LPCSTR param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 uVar6;
  int local_2c [3];
  char local_20 [16];
  char local_10 [16];
  
  bVar1 = FUN_10004300(param_1,local_2c);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  uVar3 = 0;
  iVar2 = FUN_100043b0(local_2c);
  if (iVar2 != 0) {
    iVar2 = FUN_10004560(local_2c);
    uVar6 = iVar2 == 0;
    if (!(bool)uVar6) {
      FUN_10004430((int)local_20,local_2c);
      iVar2 = 0x10;
      pcVar4 = local_20;
      pcVar5 = local_10;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        uVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar6);
      if ((bool)uVar6) {
        uVar3 = 1;
      }
    }
  }
  FUN_10004390(local_2c);
  return uVar3;
}


