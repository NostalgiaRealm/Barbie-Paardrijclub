
/* ==== FUN_5001a450 @ 5001a450 ==== 
 * signature: int __cdecl FUN_5001a450(int param_1, int param_2)
 * body: 5001a450-5001a5aa
 */

int __cdecl FUN_5001a450(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_4;
  
  local_4 = *(undefined4 **)(param_1 + 0xe0);
  puVar1 = (undefined4 *)(param_1 + 0xe0);
  if (local_4 != (undefined4 *)0x0) {
    do {
      if (*(int *)(local_4[2] + 0x14) == *(int *)(param_2 + 0x14)) {
        if ((((local_4[6] == *(int *)(param_1 + 0xdc)) && (*(int *)(param_1 + 0x9c) == local_4[7]))
            && (*(int *)(param_2 + 0x2c) == local_4[8])) && (local_4[9] == *(int *)(param_2 + 0x54))
           ) {
          return local_4[3];
        }
        FUN_5001a220(local_4);
        local_4 = (undefined4 *)0x0;
        goto LAB_5001a4e3;
      }
      local_4 = (undefined4 *)local_4[1];
    } while (local_4 != (undefined4 *)0x0);
    local_4 = (undefined4 *)0x0;
  }
LAB_5001a4e3:
  uVar2 = FUN_50010e20((int *)&local_4,0x28);
  if (uVar2 != 0) {
    return 0;
  }
  puVar4 = local_4;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar3 = FUN_5001a5b0(param_1,param_2,(int)local_4);
  if (iVar3 == 0) {
    return 0;
  }
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  local_4[2] = param_2;
  local_4[3] = iVar3;
  local_4[6] = *(undefined4 *)(param_1 + 0xdc);
  local_4[7] = *(undefined4 *)(param_1 + 0x9c);
  local_4[8] = *(undefined4 *)(param_2 + 0x2c);
  local_4[9] = *(undefined4 *)(param_2 + 0x54);
  local_4[1] = *puVar1;
  if (local_4[1] != 0) {
    *(undefined4 **)*puVar1 = local_4 + 1;
  }
  *puVar1 = local_4;
  *local_4 = puVar1;
  FUN_50035e30(local_4[2],FUN_5001a2a0,local_4);
  return iVar3;
}


