
/* ==== VxD_service_tail_003006d1 @ 003006d1 ==== 
 * signature: undefined VxD_service_tail_003006d1(void)
 * body: 003006d1-003006d2
 */

void VxD_service_tail_003006d1(void)

{
                    /* Consecutive native INT20 VxDJmp stubs, six bytes each; exact service and
                       device operands retained; reconstructed synthetic analysis address */
  swi(0x20);
  return;
}


