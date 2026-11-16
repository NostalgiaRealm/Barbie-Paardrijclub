
/* ==== FUN_20007791 @ 20007791 ==== 
 * signature: undefined4 __stdcall FUN_20007791(int param_1)
 * body: 20007791-2000779f
 */

undefined4 FUN_20007791(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_200077e4;
    }
  }
  bVar1 = false;
LAB_200077e4:
  if (bVar1) {
    FID_conflict__fwprintf(DAT_2003e91c,(wchar_t *)s_AIL_redbook_open_drive__c___2003598c,param_1);
  }
  if (DAT_20034418 == 0) {
    uVar3 = FUN_200173c0();
  }
  else {
    uVar3 = FUN_20001ef0(0xa5,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      FUN_200021f0(uVar3);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return uVar3;
}


