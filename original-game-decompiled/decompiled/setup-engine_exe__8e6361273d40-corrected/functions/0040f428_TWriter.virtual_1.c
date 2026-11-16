
/* ==== TWriter.virtual_1 @ 0040f428 ==== 
 * signature: undefined __register TWriter.virtual_1(int param_1, undefined4 * param_2, char param_3, undefined * param_4, undefined4 param_5)
 * body: 0040f428-0040f44a
 * note: Name source: TWriter.virtual_1
 */

/* Name source: TWriter.virtual_1 */

void TWriter_virtual_1(int param_1,undefined4 *param_2,char param_3,undefined *param_4,
                      undefined4 param_5)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_3 != '\0') {
    FUN_004105e0(param_1,param_2);
    FUN_0040f4e8(param_1,extraout_EDX,extraout_ECX,param_4,param_5);
  }
  return;
}


