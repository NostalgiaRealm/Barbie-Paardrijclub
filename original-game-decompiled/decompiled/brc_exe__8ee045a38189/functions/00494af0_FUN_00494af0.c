
/* ==== FUN_00494af0 @ 00494af0 ==== 
 * signature: undefined4 __fastcall FUN_00494af0(int * param_1)
 * body: 00494af0-00494b15
 */

undefined4 __fastcall FUN_00494af0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x9c);
  (*pcVar1)();
  iVar2 = (*pcVar1)();
  iVar2 = *(int *)(iVar2 + 4);
  if (iVar2 != 0) {
    return CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(iVar2 + 0x12));
  }
  return 0;
}


