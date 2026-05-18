using System.ComponentModel.DataAnnotations;

namespace app.Models;
public class Customers
{
    public int Id { get; set; }

    [Required]
    public string Name { get; set; }
    public string Email { get; set; }
    public string Phone { get; set; }
}