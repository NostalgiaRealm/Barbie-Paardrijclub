
/* ==== DLSGetInfo @ 2001a530 ==== 
 * signature: undefined4 __stdcall DLSGetInfo(int param_1)
 * body: 2001a530-2001a567
 */

undefined4 DLSGetInfo(int param_1)

{
                    /* 0x1a530  205  DLSGetInfo */
  if (param_1 == 0) {
    return 5;
  }
  *(undefined4 *)(param_1 + 4) = 0x100;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0x7fffffff;
  return 0;
}


