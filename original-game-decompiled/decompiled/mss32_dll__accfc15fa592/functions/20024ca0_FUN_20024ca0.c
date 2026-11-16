
/* ==== FUN_20024ca0 @ 20024ca0 ==== 
 * signature: undefined __fastcall FUN_20024ca0(short * param_1, byte * param_2, int param_3)
 * body: 20024ca0-20024ccc
 */

void __fastcall FUN_20024ca0(short *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = (short)(char)(bVar1 ^ 0x80) << 8;
    param_1 = param_1 + 1;
  }
  return;
}


