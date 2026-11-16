
/* ==== FUN_5003f140 @ 5003f140 ==== 
 * signature: uint __stdcall FUN_5003f140(int param_1, int param_2, undefined4 * param_3)
 * body: 5003f140-5003f192
 */

uint FUN_5003f140(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if ((*(int *)(param_1 + 0xd4) != 0) && (param_2 < *(int *)(param_1 + 0xdc))) {
    puVar1 = FUN_500040e0(*(int *)(*(int *)(param_1 + 0xd4) + param_2 * 4),&DAT_5004b1c0,0,
                          &DAT_5004b360);
    *param_3 = puVar1;
    return -(uint)(puVar1 == (undefined4 *)0x0) & 0x8007000e;
  }
  return 0x887602d1;
}


