
/* ==== FUN_566660b0 @ 566660b0 ==== 
 * signature: undefined4 __cdecl FUN_566660b0(int param_1)
 * body: 566660b0-566660f5
 */

undefined4 __cdecl FUN_566660b0(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x568) != 0) {
    iVar1 = (**(code **)(param_1 + 0x97e))
                      (*(undefined4 *)(param_1 + 0x96a),param_1 + 0x56a,*(short *)(param_1 + 0x568))
    ;
    *(undefined2 *)(param_1 + 0x568) = 0;
    if (iVar1 != 0) {
      return 0x80070057;
    }
  }
  return 0;
}


