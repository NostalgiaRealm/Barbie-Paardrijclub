
/* ==== thunk_FUN_5a006695 @ 5a006570 ==== 
 * signature: undefined __stdcall thunk_FUN_5a006695(void)
 * body: 5a006570-5a006574
 * thunk to: FUN_5a006695
 */

void thunk_FUN_5a006695(void)

{
  int unaff_EBP;
  longlong lVar1;
  
  while( true ) {
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
      *(int *)(unaff_EBP + -4) =
           *(int *)(unaff_EBP + -4) +
           (uint)*(ushort *)
                  (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2);
      *(undefined4 *)(unaff_EBP + -0x4a8) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4);
      *(undefined4 *)(unaff_EBP + -0x4cc) = *(undefined4 *)(unaff_EBP + -0x4a8);
      FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4cc));
      FUN_5a0064a8();
      return;
    }
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
    if (*(uint *)(unaff_EBP + -8) <
        *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                 *(int *)(unaff_EBP + -0x48) * 8)) {
      *(int *)(unaff_EBP + -0x4f8) =
           *(int *)(unaff_EBP + -8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4f4) = 0;
      *(int *)(unaff_EBP + -0x500) =
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4fc) = 0;
      if (DAT_5a01820c != 0) {
        FUN_5a010607();
      }
      lVar1 = __ftol();
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)lVar1;
      if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
          (uint)*(ushort *)
                 (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2))
      {
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4)
        ;
      }
      FUN_5a00669a();
      return;
    }
  }
  lVar1 = __ftol();
  *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
       (short)lVar1;
  if (*(uint *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4) <=
      (uint)*(ushort *)
             (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x50) * 4);
  }
  FUN_5a00669a();
  return;
}


