
/* ==== TMenuItem.message_65528 @ 004124d4 ==== 
 * signature: int __register TMenuItem.message_65528(int param_1)
 * body: 004124d4-004124ed
 * note: Name source: TMenuItem.message_65528
 */

/* Name source: TMenuItem.message_65528 */

int TMenuItem_message_65528(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x84) != 0)) {
    return *(int *)(iVar1 + 0x84);
  }
  return iVar1;
}


