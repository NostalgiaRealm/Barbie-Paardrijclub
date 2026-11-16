
/* ==== FUN_70006090 @ 70006090 ==== 
 * signature: undefined4 __stdcall FUN_70006090(int param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 70006090-70006106
 */

undefined4 FUN_70006090(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  
  if ((param_5 != 0) && ((*(uint *)(param_3 + 0x10) & 0xfffffffe) != 0)) {
    return 0x80070057;
  }
  if (((param_2 & 2) != 0) && ((ushort)(param_2 >> 8) < 8)) {
    puVar1 = (undefined4 *)(param_4 + (param_2 >> 8 & 0xffff) * 0x44 + 0x5c + param_1);
    if (param_5 != 0) {
      *puVar1 = *(undefined4 *)(param_3 + 0x10);
      return 0;
    }
    *(undefined4 *)(param_3 + 0x10) = *puVar1;
    return 0;
  }
  return 0x80004001;
}


