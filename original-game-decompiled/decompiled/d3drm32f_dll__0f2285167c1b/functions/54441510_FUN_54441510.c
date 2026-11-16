
/* ==== FUN_54441510 @ 54441510 ==== 
 * signature: undefined4 __cdecl FUN_54441510(int param_1, undefined4 param_2)
 * body: 54441510-5444157d
 */

undefined4 __cdecl FUN_54441510(int param_1,undefined4 param_2)

{
  undefined4 local_10;
  uint uStack_c;
  
  local_10 = param_2;
  if (*(int *)(param_1 + 0x348) == 0) {
    (**(code **)(*(int *)(param_1 + 8) + 0x13c))
              (*(undefined4 *)(*(int *)(param_1 + 8) + 0x140),0x27,0,(int *)(param_1 + 0x348));
  }
  (**(code **)(*(int *)(param_1 + 8) + 0x1ec))
            (*(undefined4 *)(*(int *)(param_1 + 8) + 0x1f0),0x3d,0,&local_10);
  return *(undefined4 *)(((uStack_c & 0xffff00) >> 6) + *(int *)(param_1 + 0x348));
}


