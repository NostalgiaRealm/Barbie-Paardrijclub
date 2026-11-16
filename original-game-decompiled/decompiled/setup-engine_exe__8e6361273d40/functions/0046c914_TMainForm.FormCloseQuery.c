
/* ==== TMainForm.FormCloseQuery @ 0046c914 ==== 
 * signature: undefined __register TMainForm.FormCloseQuery(int param_1, undefined4 param_2, undefined1 * param_3)
 * body: 0046c914-0046c97b
 * note: Independently verified entry; input bytes unchanged. Evidence: TMainForm.FormCloseQuery
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMainForm.FormCloseQuery */

void TMainForm_FormCloseQuery(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  bool bVar2;
  
  *param_3 = 0;
  if (*(char *)(param_1 + 0x1ae) == '\0') {
    cVar1 = *(char *)(param_1 + 0x1ac);
    if (cVar1 == '\x01') {
      if (*(char *)(DAT_0047ee8c + 0x2e8) == '\n') {
        *param_3 = 1;
      }
      else {
        bVar2 = FUN_0046b198(DAT_0047ee8c,param_2,param_3);
        *param_3 = bVar2;
      }
    }
    else if ((char)(cVar1 + -2) == '\0') {
      if ((((DAT_0047f08b & 0x80) != 0) && (DAT_0047ef18 == '\0')) &&
         (bVar2 = FUN_0046b198(CONCAT31((int3)((uint)param_1 >> 8),cVar1 + -2),param_2,param_3),
         bVar2)) {
        DAT_0047f140 = 1;
      }
    }
    else if (cVar1 == '\x03') {
      *param_3 = 1;
    }
  }
  return;
}


