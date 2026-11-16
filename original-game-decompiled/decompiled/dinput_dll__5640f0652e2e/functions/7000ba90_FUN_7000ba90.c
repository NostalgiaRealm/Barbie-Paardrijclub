
/* ==== FUN_7000ba90 @ 7000ba90 ==== 
 * signature: int __stdcall FUN_7000ba90(int param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * body: 7000ba90-7000bb73
 */

int FUN_7000ba90(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_634 [2];
  undefined4 local_62c;
  tagJOYCAPSA local_61c;
  undefined1 local_488 [132];
  undefined4 local_404;
  
  if (param_2 < 0x10) {
    WaitForSingleObject(DAT_70010414,0xffffffff);
    iVar3 = param_2 * 0xc;
    if (*(int *)(DAT_7001040c + 0xc + param_2 * 0xc) == 0) {
      *(undefined4 *)(iVar3 + 0xc + DAT_7001040c) = 1;
      iVar2 = FUN_7000e110(param_2,&local_61c,(int)local_488,4);
      iVar1 = DAT_7001040c;
      if (iVar2 < 0) {
        *(undefined4 *)(iVar3 + 0x10 + DAT_7001040c) = 10000;
      }
      else {
        *(undefined4 *)(iVar3 + 0x10 + DAT_7001040c) = local_404;
      }
      *(undefined4 *)(iVar3 + 0x14 + iVar1) = 10000;
    }
    ReleaseMutex(DAT_70010414);
    iVar3 = FUN_70008b10(param_2,local_634);
    if (-1 < iVar3) {
      *(uint *)(param_1 + 8) = param_2;
      iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0xc))
                        (*(int **)(param_1 + 4),0x500,param_2,param_3,local_62c,param_4);
    }
  }
  else {
    iVar3 = -0x7fffbffb;
  }
  return iVar3;
}


