
/* ==== TExtUninstallLog.virtual_0 @ 0040bce0 ==== 
 * signature: undefined1 __register TExtUninstallLog.virtual_0(int param_1, int param_2)
 * body: 0040bce0-0040bd1d
 * note: Name source: TExtUninstallLog.virtual_0
 */

/* Name source: TExtUninstallLog.virtual_0 */

undefined1 TExtUninstallLog_virtual_0(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (DAT_0040ee21 != '\0') {
    return 1;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = FUN_0040b440(DAT_0040ecb4,param_2,(undefined1 *)(param_1 + 0x20),DAT_0040ef8c,
                         DAT_0040ef88);
    *(undefined1 *)(param_1 + 0x21) = uVar1;
  }
  return *(undefined1 *)(param_1 + 0x21);
}


