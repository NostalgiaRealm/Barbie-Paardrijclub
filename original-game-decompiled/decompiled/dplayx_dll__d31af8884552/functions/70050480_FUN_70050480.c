
/* ==== FUN_70050480 @ 70050480 ==== 
 * signature: undefined4 __cdecl FUN_70050480(int param_1)
 * body: 70050480-700504ce
 */

undefined4 __cdecl FUN_70050480(int param_1)

{
  if ((*(uint *)(param_1 + 0xc) & 0x80) == 0) {
    return 0x80004005;
  }
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffff7f;
  *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  FUN_70057c00(*(LPVOID *)(param_1 + 0xd4));
  *(undefined4 *)(param_1 + 0xd4) = 0;
  SetEvent(*(HANDLE *)(param_1 + 0x60));
  return 0;
}


