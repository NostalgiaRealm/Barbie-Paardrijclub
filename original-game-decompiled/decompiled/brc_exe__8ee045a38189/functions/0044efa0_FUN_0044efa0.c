
/* ==== FUN_0044efa0 @ 0044efa0 ==== 
 * signature: undefined __stdcall FUN_0044efa0(HGLOBAL param_1)
 * body: 0044efa0-0044efb1
 */

void FUN_0044efa0(HGLOBAL param_1)

{
  if (param_1 != (HGLOBAL)0x0) {
    GlobalFree(param_1);
  }
  return;
}


