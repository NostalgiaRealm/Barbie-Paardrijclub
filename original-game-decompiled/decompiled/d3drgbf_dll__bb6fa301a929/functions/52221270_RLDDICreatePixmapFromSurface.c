
/* ==== RLDDICreatePixmapFromSurface @ 52221270 ==== 
 * signature: int __cdecl RLDDICreatePixmapFromSurface(undefined4 param_1, int * param_2)
 * body: 52221270-5222137b
 */

int __cdecl RLDDICreatePixmapFromSurface(undefined4 param_1,int *param_2)

{
  int iVar1;
  int unaff_ESI;
  undefined4 local_6c;
  undefined4 local_68;
  uint uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_4;
  
                    /* 0x1270  11  RLDDICreatePixmapFromSurface */
  local_6c = 0x6c;
  local_68 = 0;
  iVar1 = (**(code **)(*param_2 + 0x58))(param_2,&local_6c);
  if (iVar1 == 0) {
    iVar1 = FUN_522211f0(&stack0xffffff88,local_68,local_6c,uStack_20);
    if (iVar1 == 0) {
      *(int **)(unaff_ESI + 0x30) = param_2;
      *(undefined2 *)(unaff_ESI + 0x12) = 1;
      if ((*(uint *)(*(int *)(param_2[1] + 4) + 4) & 2) != 0) {
        *(undefined4 *)(unaff_ESI + 0x2c) = *(undefined4 *)(*(int *)(param_2[1] + 4) + 0x14);
        *(undefined2 *)(unaff_ESI + 0x12) = 0;
      }
      if ((uStack_28 & 0x28) == 0) {
        *(undefined4 *)(unaff_ESI + 0x1c) = uStack_1c;
        *(undefined4 *)(unaff_ESI + 0x20) = uStack_18;
        *(undefined4 *)(unaff_ESI + 0x24) = uStack_14;
        if ((uStack_28 & 1) != 0) {
          *(undefined4 *)(unaff_ESI + 0x28) = uStack_10;
        }
      }
      else {
        iVar1 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x30) + 4) + 0x24);
        if (iVar1 != 0) {
          *(undefined4 *)(unaff_ESI + 0x14) =
               *(undefined4 *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x10);
        }
        FUN_52221400(unaff_ESI);
      }
      *piStack_4 = unaff_ESI;
      iVar1 = 0;
    }
  }
  return iVar1;
}


