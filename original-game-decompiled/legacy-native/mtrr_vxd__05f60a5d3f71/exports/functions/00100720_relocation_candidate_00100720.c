
/* ==== relocation_candidate_00100720 @ 00100720 ==== 
 * signature: undefined relocation_candidate_00100720(void)
 * body: 00100720-00100953
 */

undefined1
relocation_candidate_00100720
          (undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_10;
  uint local_c;
  uint *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar4 = &stack0xffffffe4;
  local_10 = 0;
  local_8 = (uint *)BYTE_ARRAY_00100000._24_4_;
  for (local_c = 0; local_c < BYTE_ARRAY_00100000[0x13]; local_c = local_c + 1) {
    if (*(char *)((uint)(byte)local_8[4] + param_6) != '\0') {
      if ((param_3 < local_8[1]) || ((param_3 <= local_8[1] && (param_2 <= *local_8)))) {
        if ((local_8[1] <= param_5) && ((local_8[1] < param_5 || (*local_8 <= param_4)))) {
          if ((param_5 < local_8[3]) || ((param_5 <= local_8[3] && (param_4 < local_8[2])))) {
            *local_8 = param_4 + 1;
            local_8[1] = param_5 + (0xfffffffe < param_4);
          }
          else {
            local_10 = 1;
            BYTE_ARRAY_00100000[0x13] = BYTE_ARRAY_00100000[0x13] - 1;
            puVar2 = (uint *)((uint)BYTE_ARRAY_00100000[0x13] * 0x18 + BYTE_ARRAY_00100000._24_4_);
            uVar1 = puVar2[1];
            *local_8 = *puVar2;
            local_8[1] = uVar1;
            iVar3 = (uint)BYTE_ARRAY_00100000[0x13] * 0x18 + BYTE_ARRAY_00100000._24_4_;
            uVar1 = *(uint *)(iVar3 + 0xc);
            local_8[2] = *(uint *)(iVar3 + 8);
            local_8[3] = uVar1;
            *(undefined1 *)(local_8 + 4) =
                 *(undefined1 *)
                  (BYTE_ARRAY_00100000._24_4_ + 0x10 + (uint)BYTE_ARRAY_00100000[0x13] * 0x18);
            local_c = local_c - 1;
            local_8 = local_8 + -6;
          }
        }
      }
      else {
        if ((param_3 <= local_8[3]) && ((local_8[3] != param_3 || (param_2 <= local_8[2])))) {
          if ((local_8[3] <= param_5) && ((local_8[3] < param_5 || (local_8[2] <= param_4)))) {
            local_8[2] = param_2 - 1;
            local_8[3] = param_3 - (param_2 == 0);
          }
        }
        if ((param_5 <= local_8[3]) && ((local_8[3] != param_5 || (param_4 < local_8[2])))) {
          local_10 = 1;
          *(uint *)(puVar4 + -4) = CONCAT31((int3)((uint)local_8 >> 8),(char)local_8[4]);
          uVar1 = local_8[2];
          *(uint *)(puVar4 + -8) = local_8[3];
          *(uint *)(puVar4 + -0xc) = uVar1;
          *(uint *)(puVar4 + -0x10) = param_5 + (0xfffffffe < param_4);
          *(uint *)(puVar4 + -0x14) = param_4 + 1;
          *(undefined4 *)(puVar4 + -0x18) = param_1;
          *(undefined4 *)(puVar4 + -0x1c) = 0x100844;
          relocation_candidate_00100954();
          local_8[2] = param_2 - 1;
          local_8[3] = param_3 - (param_2 == 0);
          puVar4 = puVar4 + -0x18;
        }
      }
    }
    local_8 = local_8 + 6;
  }
  return local_10;
}


