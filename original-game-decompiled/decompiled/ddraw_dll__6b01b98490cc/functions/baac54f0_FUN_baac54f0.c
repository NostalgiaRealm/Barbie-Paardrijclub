
/* ==== FUN_baac54f0 @ baac54f0 ==== 
 * signature: int __cdecl FUN_baac54f0(int * param_1)
 * body: baac54f0-baac5510
 */

int __cdecl FUN_baac54f0(int *param_1)

{
  if ((param_1[7] & 0x2000U) != 0) {
    return param_1[1] + 0x28;
  }
  return *(int *)(*(int *)(*param_1 + 8) + 4) + 0x3b8;
}


