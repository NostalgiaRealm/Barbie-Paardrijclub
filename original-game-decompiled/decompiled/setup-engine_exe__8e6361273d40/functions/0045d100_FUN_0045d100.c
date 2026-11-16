
/* ==== FUN_0045d100 @ 0045d100 ==== 
 * signature: undefined __register FUN_0045d100(int param_1, int param_2)
 * body: 0045d100-0045d1ad
 */

void FUN_0045d100(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403518((int *)&local_8,param_2);
  FUN_00403600((int *)&local_8,(undefined4 *)(DelphiKnownData_0045d1bb + 9));
  TForm_set_Caption(*(int **)(param_1 + 0x21c),local_8);
  FUN_0045b5c8(param_1,*(int **)(param_1 + 0x21c));
  iVar2 = *(int *)(*(int *)(param_1 + 0x21c) + 0x28) + *(int *)(*(int *)(param_1 + 0x21c) + 0x30);
  FUN_0045b5f8(param_1,*(int **)(param_1 + 0x29c),iVar2 - *(int *)(*(int *)(param_1 + 0x220) + 0x28)
              );
  TControl_set_Top(*(int **)(param_1 + 0x220),iVar2);
  iVar1 = FUN_0045b5b8(param_1,0x16);
  TControl_set_Top(*(int **)(param_1 + 0x224),iVar1 + iVar2);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0045d1b5;
  pcStack_1c = (code *)0x45d1ad;
  FUN_00403484((int *)&local_8);
  return;
}


