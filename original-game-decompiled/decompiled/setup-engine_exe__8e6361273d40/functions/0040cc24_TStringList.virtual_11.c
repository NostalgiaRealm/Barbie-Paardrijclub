
/* ==== TStringList.virtual_11 @ 0040cc24 ==== 
 * signature: int __register TStringList.virtual_11(int * param_1, undefined4 * param_2, int param_3)
 * body: 0040cc24-0040cc73
 * note: Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_11
 */

/* Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_11 */

int TStringList_virtual_11(int *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  undefined4 extraout_EDX;
  int local_10;
  
  if ((char)param_1[5] == '\0') {
    local_10 = param_1[3];
  }
  else {
    local_10 = param_3;
    cVar1 = (**(code **)(*param_1 + 0x70))(param_1,param_2,&local_10);
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x15) == '\0') {
        return local_10;
      }
      if (*(char *)((int)param_1 + 0x15) == '\x02') {
        FUN_0040b874(0xf00e,extraout_EDX);
      }
    }
  }
  FUN_0040cee4(param_1,local_10,param_2);
  return local_10;
}


