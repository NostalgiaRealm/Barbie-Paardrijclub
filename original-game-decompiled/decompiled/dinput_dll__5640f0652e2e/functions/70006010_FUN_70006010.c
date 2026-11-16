
/* ==== FUN_70006010 @ 70006010 ==== 
 * signature: undefined4 __stdcall FUN_70006010(int param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 70006010-70006083
 */

undefined4 FUN_70006010(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  
  if (((param_2 & 2) == 0) || (7 < (ushort)(param_2 >> 8))) {
    return 0x80004001;
  }
  iVar1 = param_1 + 0x5c + (param_2 >> 8 & 0xffff) * 0x44;
  puVar2 = (uint *)(param_4 + iVar1);
  if (param_5 == 0) {
    *(uint *)(param_3 + 0x10) = *puVar2;
    return 0;
  }
  if (*(uint *)(param_3 + 0x10) < 0x2711) {
    *puVar2 = *(uint *)(param_3 + 0x10);
    FUN_70005ee0(iVar1);
    return 0;
  }
  return 0x80070057;
}


