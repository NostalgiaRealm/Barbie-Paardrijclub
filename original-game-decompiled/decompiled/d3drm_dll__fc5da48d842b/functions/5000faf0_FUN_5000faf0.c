
/* ==== FUN_5000faf0 @ 5000faf0 ==== 
 * signature: bool __cdecl FUN_5000faf0(int param_1, int param_2)
 * body: 5000faf0-5000fb44
 */

bool __cdecl FUN_5000faf0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    return (*(uint *)(param_1 + 0x1c) & 0xff000000) < 0xff000000;
  }
  if ((*(uint *)(param_2 + 0x24) & 0xff000000) < 0xff000000) {
    return true;
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    return false;
  }
  iVar1 = FUN_5002d3e0(*(int *)(param_2 + 0x30));
  return (bool)('\x01' - (iVar1 == 0));
}


