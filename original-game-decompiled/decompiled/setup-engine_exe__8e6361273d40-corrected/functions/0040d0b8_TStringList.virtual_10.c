
/* ==== TStringList.virtual_10 @ 0040d0b8 ==== 
 * signature: undefined __register TStringList.virtual_10(int * param_1, char param_2)
 * body: 0040d0b8-0040d0c7
 * note: Name source: TStringList.virtual_10
 */

/* Name source: TStringList.virtual_10 */

void TStringList_virtual_10(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x6c))();
    return;
  }
  (**(code **)(*param_1 + 0x68))();
  return;
}


