
/* ==== TForm.message_45079 @ 004228e8 ==== 
 * signature: undefined __register TForm.message_45079(int param_1, int param_2)
 * body: 004228e8-0042293d
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_45079
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_45079 */

void TForm_message_45079(int param_1,int param_2)

{
  int iVar1;
  LRESULT LVar2;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (((((*(byte *)(param_1 + 0x1c) & 0x10) != 0) || (*(char *)(param_1 + 0x116) == '\x01')) ||
      (*(int *)(param_1 + 0x124) == 0)) || (*(char *)(*(int *)(param_1 + 0x124) + 0x34) != '\0')) {
    iVar1 = *(int *)(param_2 + 8);
    FUN_004221ac(param_1,0);
    LVar2 = FUN_00413c00(0xb017,*(WPARAM *)(iVar1 + 4),(uint)*(ushort *)(iVar1 + 8));
    if (LVar2 != 0) {
      *(undefined4 *)(param_2 + 0xc) = 1;
    }
  }
  return;
}


