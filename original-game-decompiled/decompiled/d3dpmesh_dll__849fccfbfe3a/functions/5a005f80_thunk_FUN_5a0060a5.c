
/* ==== thunk_FUN_5a0060a5 @ 5a005f80 ==== 
 * signature: undefined __stdcall thunk_FUN_5a0060a5(void)
 * body: 5a005f80-5a005f84
 * thunk to: FUN_5a0060a5
 */

void thunk_FUN_5a0060a5(void)

{
  int unaff_EBP;
  longlong lVar1;
  
  while( true ) {
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 1;
    if ((*(uint *)(unaff_EBP + -0x4c) & 0xffff) <= *(uint *)(unaff_EBP + -0x48)) {
      *(int *)(unaff_EBP + -100) =
           *(int *)(unaff_EBP + -100) +
           (uint)*(ushort *)
                  (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2);
      *(undefined4 *)(unaff_EBP + -0x49c) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4);
      *(undefined4 *)(unaff_EBP + -0x4c0) = *(undefined4 *)(unaff_EBP + -0x49c);
      FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c0));
      FUN_5a005eb8();
      return;
    }
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                *(int *)(unaff_EBP + -0x48) * 8) == *(int *)(unaff_EBP + -8)) break;
    if (*(uint *)(unaff_EBP + -8) <
        *(uint *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                 *(int *)(unaff_EBP + -0x48) * 8)) {
      *(int *)(unaff_EBP + -0x4e8) =
           *(int *)(unaff_EBP + -8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4e4) = 0;
      *(int *)(unaff_EBP + -0x4f0) =
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) +
                   *(int *)(unaff_EBP + -0x48) * 8) -
           *(int *)(*(int *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4) + -8 +
                   *(int *)(unaff_EBP + -0x48) * 8);
      *(undefined4 *)(unaff_EBP + -0x4ec) = 0;
      if (DAT_5a01820c != 0) {
        FUN_5a010607();
      }
      lVar1 = __ftol();
      *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
           (short)lVar1;
      if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
          (uint)*(ushort *)
                 (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2))
      {
        *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)
             = (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4)
        ;
      }
      FUN_5a0060aa();
      return;
    }
  }
  lVar1 = __ftol();
  *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
       (short)lVar1;
  if (*(uint *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4) <=
      (uint)*(ushort *)
             (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2)) {
    *(short *)(*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2) =
         (short)*(undefined4 *)(*(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x50) * 4);
  }
  FUN_5a0060aa();
  return;
}


