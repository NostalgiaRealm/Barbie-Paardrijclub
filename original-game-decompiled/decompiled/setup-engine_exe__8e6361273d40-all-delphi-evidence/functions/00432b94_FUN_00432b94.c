
/* ==== FUN_00432b94 @ 00432b94 ==== 
 * signature: undefined __register FUN_00432b94(undefined4 * param_1, int param_2)
 * body: 00432b94-00432bb1;00432c1e-00432cf3
 */

void FUN_00432b94(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_14;
  
  switch(*(undefined1 *)(param_2 + 0xc)) {
  case 1:
  case 2:
  case 0x12:
    *(undefined1 *)param_1 = 0;
    break;
  case 3:
  case 4:
    *(undefined2 *)param_1 = 0;
    break;
  case 5:
  case 6:
  case 7:
  case 10:
  case 0xc:
  case 0xe:
  case 0x19:
  case 0x1a:
    *param_1 = 0;
    break;
  case 8:
    *param_1 = 0;
    param_1[1] = 0;
    break;
  case 9:
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    break;
  case 0xb:
    iVar1 = *(int *)(*(int *)(param_2 + 0x18) + 0xc);
    if (-1 < iVar1 + -1) {
      local_14 = 0;
      do {
        iVar2 = FUN_00431250(*(int *)(param_2 + 0x18),local_14);
        FUN_00432b94(param_1,iVar2);
        param_1 = (undefined4 *)((int)param_1 + *(int *)(iVar2 + 0x14));
        local_14 = local_14 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    break;
  case 0xd:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    break;
  case 0x10:
    FUN_00403b10(param_1,(char *)(DelphiKnownData_00401068 + 0x1c));
    break;
  case 0x15:
    *param_1 = 0xffffffff;
    break;
  case 0x16:
    iVar1 = *(int *)(param_2 + 0x18);
    iVar2 = *(int *)(param_2 + 0x1c);
    if (-1 < iVar2 + -1) {
      do {
        FUN_00432b94(param_1,iVar1);
        param_1 = (undefined4 *)((int)param_1 + *(int *)(iVar1 + 0x14));
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    break;
  case 0x17:
    FUN_0040297c(param_1,*(uint *)(param_2 + 0x14),0);
    break;
  case 0x18:
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


