
/* ==== FUN_52222fa0 @ 52222fa0 ==== 
 * signature: int __cdecl FUN_52222fa0(int param_1, int param_2, int * param_3)
 * body: 52222fa0-5222307d
 */

int __cdecl FUN_52222fa0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  if (*(short *)(param_2 + 2) != 0) {
    do {
      bVar2 = false;
      piVar1 = *(int **)(param_1 + 0x94);
      local_4 = 0;
      if ((piVar1 != (int *)0x0) && (iVar4 = *piVar1, *param_3 == iVar4)) {
        bVar2 = true;
        *piVar1 = 0;
        UnlockTexture(param_1);
        iVar3 = (**(code **)(*(int *)(param_1 + 0x20) + 4))
                          (param_1,*(undefined4 *)(param_1 + 0x94),param_1 + 0xa0);
        local_4 = iVar4;
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      (**(code **)(*(int *)(param_1 + 8) + 0x1bc))
                (*(undefined4 *)(*(int *)(param_1 + 8) + 0x1c0),0x37,param_3[1],*param_3);
      if (bVar2) {
        **(int **)(param_1 + 0x94) = local_4;
        LockTexture(param_1);
        iVar4 = (**(code **)(*(int *)(param_1 + 0x20) + 4))
                          (param_1,*(undefined4 *)(param_1 + 0x94),param_1 + 0xa0);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      iVar5 = iVar5 + 1;
      param_3 = param_3 + 2;
    } while (iVar5 < (int)(uint)*(ushort *)(param_2 + 2));
  }
  return 0;
}


