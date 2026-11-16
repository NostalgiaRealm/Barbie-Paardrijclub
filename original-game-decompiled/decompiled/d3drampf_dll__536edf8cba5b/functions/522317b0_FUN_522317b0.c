
/* ==== FUN_522317b0 @ 522317b0 ==== 
 * signature: int __cdecl FUN_522317b0(int param_1)
 * body: 522317b0-52231868
 */

int __cdecl FUN_522317b0(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_5224839c + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_5222f790(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_5224839c + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_5222f800(iVar4,*(int *)(DAT_5224839c + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_5222f730(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}


