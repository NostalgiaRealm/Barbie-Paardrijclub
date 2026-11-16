/* Supplemental reconstructed pseudocode for FUN_00401464 at 00401464.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00401464, 004014ad]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00401464(void)

{
  code *pcVar1;
  undefined4 uVar2;
  HANDLE pvVar3;
  undefined1 *puVar4;
  int unaff_EBP;
  undefined4 *puVar5;
  
  puVar4 = *(undefined1 **)(unaff_EBP + -0x18);
  *(undefined4 *)(puVar4 + -4) = 5;
  *(undefined4 *)(puVar4 + -8) = 0x40146f;
  pvVar3 = GetCurrentProcess();
  *(HANDLE *)(puVar4 + -8) = pvVar3;
  *(undefined4 *)(puVar4 + -0xc) = 0x401476;
  TerminateProcess(*(HANDLE *)(puVar4 + -8),*(UINT *)(puVar4 + -4));
  do {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (*(int *)(unaff_EBP + -0x24) != 0) {
      *(undefined4 *)(puVar4 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 4);
      *(undefined4 *)(puVar4 + -8) = 0x40148e;
      FUN_004010c0(*(int *)(puVar4 + -4));
    }
    do {
      *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 8;
      if (unaff_EBP - 0x24U <= *(uint *)(unaff_EBP + -0x20)) {
        *(undefined4 *)(puVar4 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
        *(undefined4 *)(puVar4 + -8) = 0x4014a6;
        CloseHandle(*(HANDLE *)(puVar4 + -4));
        *(undefined4 *)(puVar4 + -4) = 0;
                    /* WARNING: Subroutine does not return */
        *(undefined4 *)(puVar4 + -8) = 0x4014ae;
        ExitThread(*(DWORD *)(puVar4 + -4));
      }
      pcVar1 = (code *)**(undefined4 **)(unaff_EBP + -0x20);
    } while (pcVar1 == (code *)0x0);
    *(undefined4 *)(unaff_EBP + -0x1d4) = *(undefined4 *)(unaff_EBP + -0x68);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(int *)(puVar4 + -4) = unaff_EBP + -0x1dc;
    puVar5 = (undefined4 *)(puVar4 + -8);
    puVar4 = puVar4 + -8;
    *puVar5 = 0x401459;
    uVar2 = (*pcVar1)();
    *(undefined4 *)(unaff_EBP + -0x24) = uVar2;
  } while( true );
}

