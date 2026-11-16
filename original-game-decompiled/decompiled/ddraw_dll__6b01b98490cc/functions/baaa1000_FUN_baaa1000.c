
/* ==== FUN_baaa1000 @ baaa1000 ==== 
 * signature: bool __cdecl FUN_baaa1000(int param_1, int param_2)
 * body: baaa1000-baaa1062
 */

bool __cdecl FUN_baaa1000(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_2 + 0x20);
  uVar2 = *(uint *)(param_1 + 0x20);
  if (((uVar2 ^ uVar1) & 0x21082) != 0) {
    return false;
  }
  if ((uVar2 & 0x80000000) != 0) {
    if (((uVar2 & 0x80400000) == 0x80400000) && ((uVar1 & 0x80400000) == 0x80400000)) {
      return true;
    }
    return false;
  }
  return (uVar1 & uVar2 & 0x401000) != 0x401000;
}


