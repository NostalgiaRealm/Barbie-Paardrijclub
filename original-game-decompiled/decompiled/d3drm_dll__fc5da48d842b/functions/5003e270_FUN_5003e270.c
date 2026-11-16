
/* ==== FUN_5003e270 @ 5003e270 ==== 
 * signature: undefined4 __cdecl FUN_5003e270(int * * * param_1, int param_2)
 * body: 5003e270-5003e2ee
 */

undefined4 __cdecl FUN_5003e270(int ***param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int ***local_4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x40)) {
    iVar4 = 0;
    do {
      uVar1 = FUN_50013530((int *)&local_4,*(int *)(*(int *)(param_2 + 0x38) + iVar4),
                           &PTR_PTR_5004f8c8);
      if (uVar1 != 0) {
        return DAT_50051afc;
      }
      piVar2 = FUN_50026570(param_1,local_4);
      *(int **)(*(int *)(param_2 + 0x34) + iVar4) = piVar2;
      if (*(int *)(*(int *)(param_2 + 0x34) + iVar4) == 0) {
        return DAT_50051afc;
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x40));
  }
  return 0;
}


