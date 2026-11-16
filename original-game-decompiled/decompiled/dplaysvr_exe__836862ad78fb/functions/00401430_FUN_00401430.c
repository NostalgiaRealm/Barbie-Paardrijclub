
/* ==== FUN_00401430 @ 00401430 ==== 
 * signature: undefined4 __stdcall FUN_00401430(void)
 * body: 00401430-004014cb
 */

undefined4 FUN_00401430(void)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_8;
  undefined2 uStack_4;
  
  uStack_1c = 0;
  uStack_20 = 2;
  iVar1 = (*DAT_0040615c)(2);
  if (iVar1 != -1) {
    uStack_1c = CONCAT22(uStack_4,2);
    iVar2 = (*DAT_00406150)(iVar1,&uStack_1c,0x10);
    if (iVar2 != -1) {
      if (unaff_retaddr != 0) {
        uStack_20 = 1;
        iVar2 = (*DAT_00406180)(iVar1,0xffff,0x20,&uStack_20,4);
        if (iVar2 == -1) {
          (*DAT_00406168)();
        }
      }
      *piStack_8 = iVar1;
      return 0;
    }
  }
  (*DAT_00406168)();
  if (iVar1 != -1) {
    (*DAT_00406170)(iVar1);
  }
  return 0x80004005;
}


