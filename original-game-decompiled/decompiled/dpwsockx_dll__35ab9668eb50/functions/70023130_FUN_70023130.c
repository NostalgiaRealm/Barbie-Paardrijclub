
/* ==== FUN_70023130 @ 70023130 ==== 
 * signature: int __stdcall FUN_70023130(uint * param_1)
 * body: 70023130-700231bc
 */

int FUN_70023130(uint *param_1)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*(int *)param_1[6] + 0x30))((int *)param_1[6],local_4);
  if ((iVar1 < 0) || (&stack0x00000000 != (undefined1 *)0xfc)) {
    return -0x7fffbffb;
  }
  if (0xffffe < param_1[4]) {
    return -0x7788ff1a;
  }
  if (((*param_1 & 1) != 0) && (iRam00000041 != 6)) {
    iVar1 = FUN_70022fb0((int)param_1);
    return iVar1;
  }
  iVar1 = FUN_70022c90((int)param_1);
  return iVar1;
}


