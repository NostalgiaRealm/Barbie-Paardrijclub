
/* ==== FUN_5002b740 @ 5002b740 ==== 
 * signature: uint __cdecl FUN_5002b740(int * param_1, int param_2, int param_3)
 * body: 5002b740-5002b89b
 */

uint __cdecl FUN_5002b740(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint local_8;
  uint *local_4;
  
  if ((param_1[0x19] == 0) || (iVar2 = FUN_5002a600(param_1 + 3,(int *)(param_2 + 0xc)), iVar2 != 0)
     ) {
    bVar1 = false;
    if (*(int *)(param_2 + 100) != 0) {
      FUN_5002a960(param_2);
    }
    if ((((param_1[0xb] == 0) || (*(int *)(param_2 + 0x2c) != 0)) || (param_3 == 1)) ||
       ((*(int *)(param_2 + 0x47c) == 0 || (*(int *)(param_2 + 100) != 0)))) {
      if (param_1[0x19] != 0) {
        bVar1 = true;
        local_8 = FUN_5002b020((int)param_1,param_1[0x1a]);
      }
    }
    else {
      uVar3 = FUN_5002b900(param_1,0,&local_4,(int *)&local_8);
      if (uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_5002bae0(local_4,local_8);
      bVar1 = true;
      FUN_5002b370(param_2,uVar3);
      FUN_50010ea0((int)param_1);
      local_8 = uVar3;
    }
    if (bVar1) {
      uVar3 = FUN_5002b370(param_2,local_8);
      FUN_5002b8a0(param_2,uVar3);
    }
    uVar3 = FUN_5002bcd0((int)param_1,param_2);
  }
  else {
    if (*(int *)(param_2 + 100) != 0) {
      FUN_5002a960(param_2);
    }
    uVar3 = FUN_5002bcd0((int)param_1,param_2);
    if (uVar3 == 0) {
      if (param_1[0x1a] == 0) {
        FUN_5002b8a0(param_2,0);
        return 0;
      }
      uVar3 = FUN_5002be20(param_2);
      FUN_5002b8a0(param_2,uVar3);
      FUN_5002bfd0((int)param_1,param_2);
      return 0;
    }
  }
  return uVar3;
}


