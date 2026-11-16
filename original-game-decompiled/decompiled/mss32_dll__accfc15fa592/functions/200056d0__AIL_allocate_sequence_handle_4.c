
/* ==== _AIL_allocate_sequence_handle@4 @ 200056d0 ==== 
 * signature: int __stdcall _AIL_allocate_sequence_handle@4(int param_1)
 * body: 200056d0-20005790
 */

int _AIL_allocate_sequence_handle_4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
                    /* 0x56d0  21  _AIL_allocate_sequence_handle@4 */
  DAT_20034108 = DAT_20034108 + 1;
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar2 = FUN_20002110();
    if (iVar2 == 0) {
      iVar2 = FUN_20001c10();
      bVar1 = true;
      if (iVar2 != 0) goto LAB_20005714;
    }
  }
  bVar1 = false;
LAB_20005714:
  if (bVar1) {
    FID_conflict__fwprintf
              (DAT_2003e91c,(wchar_t *)s_AIL_allocate_sequence_handle_0x__20035330,param_1);
  }
  if (DAT_20034418 == 0) {
    iVar2 = FUN_20012230(param_1);
  }
  else {
    iVar2 = FUN_20001ef0(0x39,&param_1);
  }
  if ((DAT_20034100 != 0) && ((DAT_20034108 == 1 || (DAT_20034104 != 0)))) {
    iVar3 = FUN_20002110();
    if (iVar3 == 0) {
      FUN_200021f0(iVar2);
    }
  }
  DAT_20034108 = DAT_20034108 + -1;
  return iVar2;
}


