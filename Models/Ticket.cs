using System.ComponentModel.DataAnnotations.Schema;
using System.ComponentModel.DataAnnotations;

namespace app.Models;
{
    public class Ticket
    {
        public int Id { get; set; }

        [Required]
        public string Title { get; set; }
        public string Description { get; set; }
        public string Priority { get; set; }
        public string Status { get; set; }
        public DateTime dateTime { get; set; }
        [ForeignKey("Customer")]
        public int CustomerId { get; set; }
        public Customers Customer { get; set; }
    }
}