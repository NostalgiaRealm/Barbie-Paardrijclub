
/* ==== FUN_2bf65260 @ 2bf65260 ==== 
 * signature: int __cdecl FUN_2bf65260(uint * param_1, int param_2)
 * body: 2bf65260-2bf652b1
 */

int __cdecl FUN_2bf65260(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 & 0x10) != 0) {
    return (-(uint)(param_2 == 0) & 0xffffff88) + 0x18f6;
  }
  if ((uVar1 & 0x40) != 0) {
    return (-(uint)(param_2 == 0) & 0xffffff88) + 0x1900;
  }
  if ((uVar1 & 0x20) != 0) {
    return (-(uint)(param_2 == 0) & 0xffffff88) + 0x190a;
  }
  return (-(uint)(param_2 == 0) & 0xfffffff6) + 0x178e;
}


