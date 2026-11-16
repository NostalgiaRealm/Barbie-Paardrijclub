
/* ==== TBevel.virtual_21 @ 0042fdb0 ==== 
 * signature: undefined __register TBevel.virtual_21(int param_1)
 * body: 0042fdb0-0042fe13;0042fe2c-0042ffa8
 * note: Independently verified entry; input bytes unchanged. Evidence: TBevel.virtual_21
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBevel.virtual_21 */

void TBevel_virtual_21(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 local_20 [4];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  local_8 = param_1;
  TPen_set_Width(*(int **)(*(int *)(param_1 + 0xa8) + 0x10),1);
  if (*(char *)(local_8 + 0xac) == '\0') {
    local_c = 0x80000010;
    local_10 = 0x80000014;
  }
  else {
    local_c = 0x80000014;
    local_10 = 0x80000010;
  }
  uVar1 = local_c;
  switch(*(undefined1 *)(local_8 + 0xad)) {
  case 0:
    FUN_0040b150(0,0,*(int *)(local_8 + 0x2c) + -1,local_20,*(int *)(local_8 + 0x30) + -1);
    FUN_0042fc80(local_20,extraout_EDX,extraout_ECX,(int)puVar3);
    break;
  case 1:
    local_c = local_10;
    FUN_0040b150(1,1,*(int *)(local_8 + 0x2c) + -1,local_20,*(int *)(local_8 + 0x30) + -1);
    FUN_0042fc80(local_20,extraout_EDX_00,extraout_ECX_00,(int)puVar4);
    local_10 = uVar1;
    local_c = uVar1;
    FUN_0040b150(0,0,*(int *)(local_8 + 0x2c) + -2,local_20,*(int *)(local_8 + 0x30) + -2);
    FUN_0042fc80(local_20,extraout_EDX_01,extraout_ECX_01,(int)puVar5);
    break;
  case 2:
    FUN_0042fd70(local_c,0,0,0,*(int *)(local_8 + 0x2c),(int)&stack0xfffffffc);
    FUN_0042fd70(local_10,0,1,1,*(int *)(local_8 + 0x2c),(int)&stack0xfffffffc);
    break;
  case 3:
    iVar2 = *(int *)(local_8 + 0x30) + -2;
    FUN_0042fd70(local_c,0,iVar2,iVar2,*(int *)(local_8 + 0x2c),(int)&stack0xfffffffc);
    iVar2 = *(int *)(local_8 + 0x30) + -1;
    FUN_0042fd70(local_10,0,iVar2,iVar2,*(int *)(local_8 + 0x2c),(int)&stack0xfffffffc);
    break;
  case 4:
    FUN_0042fd70(local_c,0,0,*(int *)(local_8 + 0x30),0,(int)&stack0xfffffffc);
    FUN_0042fd70(local_10,1,0,*(int *)(local_8 + 0x30),1,(int)&stack0xfffffffc);
    break;
  case 5:
    iVar2 = *(int *)(local_8 + 0x2c) + -2;
    FUN_0042fd70(local_c,iVar2,0,*(int *)(local_8 + 0x30),iVar2,(int)&stack0xfffffffc);
    iVar2 = *(int *)(local_8 + 0x2c) + -1;
    FUN_0042fd70(local_10,iVar2,0,*(int *)(local_8 + 0x30),iVar2,(int)&stack0xfffffffc);
  }
  return;
}


