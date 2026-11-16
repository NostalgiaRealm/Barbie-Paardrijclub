
/* ==== TNewCheckListBox.message_512 @ 0044c1d4 ==== 
 * signature: undefined __register TNewCheckListBox.message_512(int * param_1, int param_2)
 * body: 0044c1d4-0044c2af
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_512
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_512 */

void TNewCheckListBox_message_512(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  POINT local_28;
  tagRECT local_20;
  
  FUN_00406658(*(undefined4 *)(param_2 + 8),&local_28.x);
  iVar2 = FUN_0042c468(param_1,&local_28,'\x01');
  if (((-1 < param_1[0x4f]) && ((char)param_1[0x50] == '\0')) && (iVar2 != param_1[0x54])) {
    iVar5 = param_1[0x4f];
    if ((iVar5 == param_1[0x54]) || (iVar5 == iVar2)) {
      FUN_0044b91c(param_1,iVar5);
    }
    param_1[0x54] = iVar2;
  }
  iVar5 = -1;
  if (iVar2 != -1) {
    uVar3 = FUN_00449b74((int)param_1,iVar2);
    if ((char)uVar3 != '\0') {
      FUN_0042c4f4(param_1,iVar2,&local_20);
      iVar4 = param_1[0x56] * 2 + param_1[0x52];
      if ((char)param_1[0x5c] == '\0') {
        bVar1 = FUN_0044ae90((int)param_1,iVar2);
        if (local_28.x < (int)((uint)bVar1 * iVar4 + local_20.left)) goto LAB_0044c29f;
        bVar1 = FUN_0044ae90((int)param_1,iVar2);
        if ((int)((bVar1 + 1) * iVar4 + local_20.left) <= local_28.x) goto LAB_0044c29f;
      }
      iVar5 = iVar2;
    }
  }
LAB_0044c29f:
  FUN_0044bbf8(param_1,iVar5);
  return;
}


