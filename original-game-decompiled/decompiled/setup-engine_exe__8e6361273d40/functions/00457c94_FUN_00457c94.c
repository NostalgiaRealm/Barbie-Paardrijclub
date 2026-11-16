
/* ==== FUN_00457c94 @ 00457c94 ==== 
 * signature: undefined __register FUN_00457c94(int param_1)
 * body: 00457c94-00457cd6
 */

void FUN_00457c94(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_00402668(iVar2);
    iVar2 = iVar1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00403484((int *)(param_1 + 0x10));
  FUN_00403484((int *)(param_1 + 0x14));
  *(undefined1 *)(param_1 + 0x19) = 0;
  return;
}


