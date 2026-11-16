
/* ==== RLDDIPixmapLock @ 52221380 ==== 
 * signature: int __cdecl RLDDIPixmapLock(int param_1)
 * body: 52221380-522213d2
 */

int __cdecl RLDDIPixmapLock(int param_1)

{
  int iVar1;
  
                    /* 0x1380  19  RLDDIPixmapLock */
  if (*(int *)(param_1 + 0x30) == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 0x12) == 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 4);
    if (*(int *)(iVar1 + 0x20) != 0) {
      return -0x7789fe52;
    }
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x14);
    return 0;
  }
  do {
    iVar1 = DDInternalLock(*(undefined4 *)(*(int *)(param_1 + 0x30) + 4),param_1 + 0x2c);
  } while (iVar1 == -0x7789fde4);
  return iVar1;
}


