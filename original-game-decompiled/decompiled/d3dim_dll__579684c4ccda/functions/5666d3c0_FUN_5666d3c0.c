
/* ==== FUN_5666d3c0 @ 5666d3c0 ==== 
 * signature: undefined4 __stdcall FUN_5666d3c0(int param_1, char * param_2, int * param_3)
 * body: 5666d3c0-5666d45f
 */

undefined4 FUN_5666d3c0(int param_1,char *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680770;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    uVar1 = 0x88760082;
  }
  else {
    bVar5 = param_3 == (int *)0x0;
    if (bVar5) {
      uVar1 = 0x80070057;
    }
    else {
      local_8 = 0xffffffff;
      iVar2 = 0x10;
      *param_3 = 0;
      pcVar3 = param_2;
      pcVar4 = "";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (!bVar5) {
        iVar2 = 0x10;
        pcVar3 = &DAT_56680980;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *param_2 == *pcVar3;
          param_2 = param_2 + 1;
          pcVar3 = pcVar3 + 1;
        } while (bVar5);
        if (!bVar5) {
          uVar1 = 0x80004002;
          goto LAB_5666d475;
        }
      }
      FUN_5666d490(param_1);
      *param_3 = param_1;
      uVar1 = 0;
    }
  }
LAB_5666d475:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


