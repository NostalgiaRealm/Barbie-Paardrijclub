
/* ==== FUN_00451348 @ 00451348 ==== 
 * signature: undefined4 __register FUN_00451348(int param_1, byte * param_2, uint param_3)
 * body: 00451348-0045140b
 */

undefined4 FUN_00451348(int param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte *local_c;
  uint local_4;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) || (**(int **)(param_1 + 0x1c) != 6)) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_00451d4c(1,param_2,param_3);
    if (uVar2 == *(uint *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      local_c = param_2;
      local_4 = param_3;
      if ((uint)(1 << ((byte)*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) & 0x1f)) <= param_3) {
        local_4 = (1 << ((byte)*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) & 0x1f)) - 1;
        local_c = param_2 + (param_3 - local_4);
      }
      FUN_00453404(*(int *)(*(int *)(param_1 + 0x1c) + 0x14),local_c,local_4);
      uVar1 = 0;
      **(undefined4 **)(param_1 + 0x1c) = 7;
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


