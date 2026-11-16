
/* ==== FUN_0041607c @ 0041607c ==== 
 * signature: uint __register FUN_0041607c(int param_1, int param_2, char param_3)
 * body: 0041607c-004160da
 */

uint FUN_0041607c(int param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_3 == '\x01') {
    uVar1 = (uint)(*(int *)(param_1 + 0x28) < *(int *)(param_2 + 0x28));
  }
  else if (param_3 == '\x02') {
    iVar2 = *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x30);
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),
                     *(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x30) < iVar2);
  }
  else if (param_3 == '\x03') {
    uVar1 = (uint)(*(int *)(param_1 + 0x24) < *(int *)(param_2 + 0x24));
  }
  else if (param_3 == '\x04') {
    iVar2 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x2c);
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),
                     *(int *)(param_2 + 0x24) + *(int *)(param_2 + 0x2c) < iVar2);
  }
  return uVar1;
}


