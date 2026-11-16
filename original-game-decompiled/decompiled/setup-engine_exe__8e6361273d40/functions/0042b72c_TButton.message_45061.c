
/* ==== TButton.message_45061 @ 0042b72c ==== 
 * signature: undefined __register TButton.message_45061(int * param_1, int param_2)
 * body: 0042b72c-0042b78f
 * note: Independently verified entry; input bytes unchanged. Evidence: TButton.message_45061
 */

/* Independently verified entry; input bytes unchanged. Evidence: TButton.message_45061 */

void TButton_message_45061(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (((*(short *)(param_2 + 4) == 0xd) && (*(char *)((int)param_1 + 0x102) != '\0')) ||
     ((*(short *)(param_2 + 4) == 0x1b && (*(char *)((int)param_1 + 0x101) != '\0')))) {
    bVar1 = FUN_0041f968(*(uint *)(param_2 + 8));
    if (bVar1 == 0) {
      uVar2 = FUN_00418624(param_1);
      if ((char)uVar2 != '\0') {
        FUN_00402c84(param_1,extraout_EDX,extraout_ECX);
        *(undefined4 *)(param_2 + 0xc) = 1;
        return;
      }
    }
  }
  TWinControl_message_45061((int)param_1,param_2);
  return;
}


