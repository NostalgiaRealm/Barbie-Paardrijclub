
/* ==== TLabel.set_Transparent @ 00429554 ==== 
 * signature: undefined __register TLabel.set_Transparent(int * param_1, char param_2)
 * body: 00429554-00429592
 * note: Independently verified entry; input bytes unchanged. Evidence: TLabel.set_Transparent,TNewPathLabel.set_Transparent
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TLabel.set_Transparent,TNewPathLabel.set_Transparent */

void TLabel_set_Transparent(int *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = TLabel_get_Transparent((int)param_1);
  if (param_2 != (char)uVar1) {
    if (param_2 == '\0') {
      *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) | 0x40;
    }
    else {
      *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) & 0xffbf;
    }
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


