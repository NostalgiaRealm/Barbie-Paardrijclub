
/* ==== TForm.message_546 @ 00422a08 ==== 
 * signature: undefined __register TForm.message_546(int * param_1, int param_2)
 * body: 00422a08-00422a5f
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_546
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_546 */

void TForm_message_546(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  bool bVar2;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if (*(char *)((int)param_1 + 0x116) == '\x01') {
    iVar1 = FUN_004186b4(param_1);
    bVar2 = iVar1 == *(int *)(param_2 + 8);
    FUN_00422148(param_1,bVar2,extraout_ECX);
    if ((bVar2) && ((*(byte *)(*(int *)(DAT_0047e624 + 0x28) + 0x36) & 4) != 0)) {
      FUN_00402c84(*(int **)(DAT_0047e624 + 0x28),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                   extraout_ECX_00);
    }
  }
  return;
}


