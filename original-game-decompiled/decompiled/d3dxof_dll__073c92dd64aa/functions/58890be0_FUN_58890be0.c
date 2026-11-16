
/* ==== FUN_58890be0 @ 58890be0 ==== 
 * signature: undefined __cdecl FUN_58890be0(undefined * * param_1)
 * body: 58890be0-58890c3a
 */

void __cdecl FUN_58890be0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_5889a9b8 == param_1) {
    PTR_LOOP_5889a9b8 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_58898998) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_5889f8f4,0,param_1);
    return;
  }
  DAT_588989a8 = 0xffffffff;
  return;
}


