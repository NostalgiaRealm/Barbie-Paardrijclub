
/* ==== FUN_70002a90 @ 70002a90 ==== 
 * signature: int __stdcall FUN_70002a90(int * param_1, uint * param_2)
 * body: 70002a90-70002b3d
 */

int FUN_70002a90(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = FUN_70007a20(param_1,0x70001f98);
  if (-1 < iVar2) {
    iVar2 = FUN_70008410(param_2,0x438044c);
    if (-1 < iVar2) {
      FUN_70002050((int)(param_1 + -1));
      uVar4 = param_1[0x37];
      uVar3 = param_1[0x38];
      param_2[1] = param_1[0x36];
      uVar1 = param_1[0x39];
      param_2[2] = uVar4;
      param_2[3] = uVar3;
      param_2[4] = uVar1;
      param_2[5] = param_1[0x36];
      uVar1 = param_1[0x39];
      param_2[6] = uVar4;
      param_2[7] = uVar3;
      param_2[8] = uVar1;
      uVar4 = *param_2;
      puVar5 = param_2 + 9;
      for (uVar3 = uVar4 - 0x24 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (uVar4 = uVar4 - 0x24 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      iVar2 = (**(code **)(*(int *)param_1[3] + 0x2c))((int *)param_1[3],param_2);
      FUN_70002070((int)(param_1 + -1));
    }
  }
  return iVar2;
}


