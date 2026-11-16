
/* ==== FUN_700556a0 @ 700556a0 ==== 
 * signature: undefined4 __cdecl FUN_700556a0(int param_1, int param_2, int param_3, uint param_4, undefined4 * param_5, uint param_6, int param_7)
 * body: 700556a0-70055777
 */

undefined4 __cdecl
FUN_700556a0(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,uint param_6,
            int param_7)

{
  SIZE_T SVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (param_7 == 0) {
    param_6 = param_6 - *(int *)(param_1 + 0x40);
    param_5 = (undefined4 *)((int)param_5 + *(int *)(param_1 + 0x40));
  }
  SVar1 = *(int *)(param_1 + 0x40) + 0x14 + param_6;
  puVar2 = (undefined4 *)FUN_70057b90(SVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar2);
    *puVar4 = 0x79616c70;
    puVar4[1] = 0x70026;
    if ((param_4 & 1) == 0) {
      puVar4[1] = 0x70025;
    }
    puVar4[2] = *(undefined4 *)(param_3 + 8);
    puVar4[3] = *(undefined4 *)(param_2 + 8);
    puVar4[4] = 0x14;
    puVar4 = puVar4 + 5;
    for (uVar3 = param_6 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *param_5;
      param_5 = param_5 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = param_6 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_5;
      param_5 = (undefined4 *)((int)param_5 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    uVar3 = FUN_70054fb0(param_1,param_2,*(uint *)(param_1 + 100),puVar2,SVar1,param_4);
    FUN_70057c00(puVar2);
    return uVar3;
  }
  return 0x8007000e;
}


