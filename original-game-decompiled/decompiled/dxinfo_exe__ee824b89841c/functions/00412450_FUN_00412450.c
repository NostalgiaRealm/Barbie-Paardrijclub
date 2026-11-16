
/* ==== FUN_00412450 @ 00412450 ==== 
 * signature: undefined4 __stdcall FUN_00412450(void)
 * body: 00412450-0041253e
 */

undefined4 FUN_00412450(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_0043d654 == 0) {
    PTR_DAT_0043e180 = *(undefined **)PTR_PTR_0043e1b0;
    PTR_DAT_0043e184 = *(undefined **)(PTR_PTR_0043e1b0 + 4);
    PTR_DAT_0043e188 = *(undefined **)(PTR_PTR_0043e1b0 + 8);
    PTR_PTR_0043e1b0 = (undefined *)&PTR_DAT_0043e180;
    FUN_004126e0((int)DAT_0043d694);
    _free(DAT_0043d694);
    DAT_0043d694 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0x30);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = FUN_00412540((int)_Memory);
  if (uVar1 != 0) {
    FUN_004126e0((int)_Memory);
    _free(_Memory);
    return 1;
  }
  *_Memory = *(undefined4 *)PTR_PTR_0043e1b0;
  _Memory[1] = *(undefined4 *)(PTR_PTR_0043e1b0 + 4);
  _Memory[2] = *(undefined4 *)(PTR_PTR_0043e1b0 + 8);
  PTR_PTR_0043e1b0 = (undefined *)_Memory;
  FUN_004126e0((int)DAT_0043d694);
  _free(DAT_0043d694);
  DAT_0043d694 = _Memory;
  return 0;
}


