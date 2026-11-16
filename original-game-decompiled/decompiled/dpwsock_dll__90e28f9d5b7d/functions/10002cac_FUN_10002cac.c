
/* ==== FUN_10002cac @ 10002cac ==== 
 * signature: undefined4 __stdcall FUN_10002cac(void)
 * body: 10002cac-10002cc9
 */

undefined4 FUN_10002cac(void)

{
  code *pcVar1;
  DWORD DVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  do {
    *(undefined4 *)(unaff_EBP + -0x1c) = 1;
    while( true ) {
      FUN_100015e0(*(int *)(unaff_EBP + 8));
      if (*(int *)(unaff_EBP + -0x1c) != 0) {
        *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
        return 0;
      }
      DVar2 = WaitForSingleObject((HANDLE)**(undefined4 **)(unaff_EBP + -0x24),
                                  *(DWORD *)(unaff_EBP + -0x28));
      FUN_100015d0(*(int *)(unaff_EBP + 8));
      ResetEvent((HANDLE)**(undefined4 **)(unaff_EBP + -0x24));
      SetEvent((HANDLE)**(undefined4 **)(unaff_EBP + -0x30));
      pcVar1 = (code *)**(undefined4 **)(unaff_EBP + -0x20);
      if (pcVar1 == (code *)0x0) break;
      if (DVar2 == 0x102) {
        **(undefined4 **)(unaff_EBP + -0x20) = 0;
        uVar3 = FUN_10002cac();
        return uVar3;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar4 = (*pcVar1)(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x7296),
                        *(int *)(unaff_EBP + 8) + 0x72ce,*(int *)(unaff_EBP + 8) + 0x729a,0,
                        **(undefined4 **)(unaff_EBP + -0x2c));
      if (iVar4 == 0) {
        **(undefined4 **)(unaff_EBP + -0x20) = 0;
        *(undefined4 *)(unaff_EBP + -0x1c) = 1;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x28) = 0xfa;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  } while( true );
}


