
/* ==== FUN_1000_0f76 @ 1000:0f76 ==== 
 * signature: undefined __cdecl16far FUN_1000_0f76(void)
 * body: 1000:0f76-1000:0f94;1000:0f96-1000:0fd3
 */

undefined2 __cdecl16far FUN_1000_0f76(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1020_00c8 <= param_1)) {
    DAT_1020_00ba = 9;
    uVar1 = 0xffff;
  }
  else if (CONCAT11(DAT_1020_00c1,DAT_1020_00c0) < 0x31e) {
    uVar1 = 0;
  }
  else {
    iVar2 = DAT_1020_00c6;
    if (((*(byte *)(param_1 + 0xca) & 1) != 0) && (iVar2 = FUN_1000_1624(), iVar2 == 0)) {
      return 0;
    }
    DAT_1020_00c6 = iVar2;
    DAT_1020_00ba = 9;
    uVar1 = 0xffff;
  }
  return uVar1;
}


