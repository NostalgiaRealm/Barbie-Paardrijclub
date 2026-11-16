
/* ==== FUN_50020600 @ 50020600 ==== 
 * signature: undefined __cdecl FUN_50020600(int param_1, int param_2)
 * body: 50020600-500206e6
 */

void __cdecl FUN_50020600(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = D3DRMCreateColorRGB();
  uVar2 = D3DRMCreateColorRGB();
  local_c = 0.0;
  uVar3 = FUN_50022290(param_2);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = uVar3;
  uVar3 = FUN_500223a0(param_2);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  iVar4 = FUN_50022480(param_2);
  if (iVar4 != 0) {
    FUN_5002f7f0(iVar4,&local_4,&local_8,&local_c);
    uVar1 = D3DRMCreateColorRGB();
    FUN_5002f8d0(iVar4,&local_4,&local_8,&local_c);
    uVar2 = D3DRMCreateColorRGB();
    fVar5 = FUN_5002f720(iVar4);
    local_c = (float)fVar5;
  }
  *(uint *)(param_1 + 0xc) = uVar1;
  *(float *)(param_1 + 0x3c) = local_c;
  *(uint *)(param_1 + 0x10) = uVar2;
  return;
}


