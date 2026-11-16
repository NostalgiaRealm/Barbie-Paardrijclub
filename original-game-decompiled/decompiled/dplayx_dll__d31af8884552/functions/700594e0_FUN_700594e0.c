
/* ==== FUN_700594e0 @ 700594e0 ==== 
 * signature: int __cdecl FUN_700594e0(int param_1, undefined4 param_2)
 * body: 700594e0-70059529
 */

int __cdecl FUN_700594e0(int param_1,uint param_2)

{
  uint uVar1;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar1 = FUN_7005a000(param_2,0,&local_10);
  if (-1 < (int)uVar1) {
    *(undefined4 *)(param_1 + 0x84) = local_c;
    uVar1 = 0;
  }
  return uVar1;
}


