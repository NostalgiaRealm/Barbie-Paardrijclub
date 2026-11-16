
/* ==== TStringList.virtual_18 @ 0040ce74 ==== 
 * signature: undefined4 __register TStringList.virtual_18(int * param_1, undefined * param_2, undefined4 param_3)
 * body: 0040ce74-0040ceab
 * note: Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_18
 */

/* Independently verified entry; input bytes unchanged. Evidence: TStringList.virtual_18 */

undefined4 TStringList_virtual_18(int *param_1,undefined *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_c;
  
  local_c = param_3;
  if ((char)param_1[5] == '\0') {
    local_c = TStrings_virtual_18(param_1,param_2);
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x70))(param_1,param_2,&local_c);
    if (cVar1 == '\0') {
      local_c = 0xffffffff;
    }
  }
  return local_c;
}


