
/* ==== FUN_00404466 @ 00404466 ==== 
 * signature: int __register FUN_00404466(int param_1, byte param_2)
 * body: 00404466-0040446a
 */

int FUN_00404466(int param_1,byte param_2)

{
  return param_1 << (param_2 & 0x1f);
}


