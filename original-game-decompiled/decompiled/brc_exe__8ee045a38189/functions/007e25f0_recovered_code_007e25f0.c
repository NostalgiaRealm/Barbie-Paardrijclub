
/* ==== recovered_code_007e25f0 @ 007e25f0 ==== 
 * signature: undefined recovered_code_007e25f0(void)
 * body: 007e25f0-007e2656
 * note: Analyst-recovered code range 007e25f0-007e2656; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e25f0-007e2656.asm; original instruction boundaries and adjacent control flow
 */

/* Analyst-recovered code range 007e25f0-007e2656; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e25f0-007e2656.asm; original instruction boundaries and
   adjacent control flow */

void __fastcall recovered_code_007e25f0(undefined4 param_1,int param_2)

{
  float10 fVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_EBP;
  float10 in_ST0;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar3 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar3 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar3;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  bVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x007e2655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + *(char *)((byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0') + 0x808e4d) + 0x10)
  )();
  return;
}


