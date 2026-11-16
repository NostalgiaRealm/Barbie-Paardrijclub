
/* ==== recovered_code_007e2657 @ 007e2657 ==== 
 * signature: undefined recovered_code_007e2657(void)
 * body: 007e2657-007e26e2
 * note: Analyst-recovered code range 007e2657-007e26e2; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e2657-007e26e2.asm; original instruction boundaries and adjacent control flow
 */

/* Analyst-recovered code range 007e2657-007e26e2; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e2657-007e26e2.asm; original instruction boundaries and
   adjacent control flow */

void __fastcall recovered_code_007e2657(undefined4 param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar4 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar4 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar4;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST1) << 8 | (ushort)(in_ST1 < fVar1) << 9 | (ushort)(in_ST1 != fVar1) << 10 |
       (ushort)(in_ST1 == fVar1) << 0xe;
  bVar3 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
  cVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x007e26e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)(*(byte *)(((byte)(cVar2 << 1 | cVar2 < '\0') & 0xf) + 0x808e4d) |
                               *(char *)((byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0') + 0x808e4d)
                               << 2) + 0x10))();
  return;
}


