
/* ==== FUN_70004180 @ 70004180 ==== 
 * signature: uint __stdcall FUN_70004180(int * param_1, int param_2, uint * param_3, uint * param_4, uint param_5)
 * body: 70004180-700042ab
 */

uint FUN_70004180(int *param_1,int param_2,uint *param_3,uint *param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint local_c;
  uint *local_8;
  uint local_4;
  
  iVar5 = (int)param_1 - *(int *)(*param_1 + -4);
  FUN_70002050(iVar5);
  uVar2 = FUN_70008450(param_5,3);
  if ((-1 < (int)uVar2) && (param_2 == 0x10)) {
    if (*(int *)(iVar5 + 0x7c) == 0) {
      uVar2 = 0x80040207;
    }
    else {
      local_4 = 0;
      local_c = *param_4;
      if (*(uint *)(iVar5 + 0x7c) < *param_4) {
        local_c = *(uint *)(iVar5 + 0x7c);
      }
      local_8 = param_3;
      puVar1 = *(uint **)(iVar5 + 100);
      if (puVar1 == (uint *)0x0) {
        uVar2 = 0x80004001;
      }
      else if ((((*(uint *)(iVar5 + 0x14) & 1) == 0) || ((*puVar1 & 2) == 0)) &&
              ((param_5 & 2) == 0)) {
        uVar2 = *(uint *)(iVar5 + 0x78);
      }
      else {
        puVar4 = (undefined4 *)puVar1[4];
        puVar3 = (undefined4 *)puVar1[5];
        if (puVar4 < puVar3) {
          puVar3 = FUN_70004110(iVar5,puVar3,(int)(puVar1[3] - (int)puVar3) >> 4,&local_c);
        }
        puVar4 = FUN_70004110(iVar5,puVar3,(int)puVar4 - (int)puVar3 >> 4,&local_c);
        *param_4 = local_4;
        if ((param_5 & 1) == 0) {
          *(undefined4 **)(*(int *)(iVar5 + 100) + 0x14) = puVar4;
        }
        if (((param_3 != (uint *)0x0) && (local_4 != 0)) && ((*(uint *)(iVar5 + 0x14) & 8) != 0)) {
          FUN_700040d0(iVar5,local_4,param_3);
        }
        uVar2 = InterlockedExchange((LONG *)(*(int *)(iVar5 + 100) + 0x18),0);
      }
    }
  }
  FUN_70002070(iVar5);
  return uVar2;
}


