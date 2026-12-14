package backend;

import java.sql.Connection;
import java.sql.DriverManager;

public class DatabaseManager {

    private static final String URL =
            "jdbc:sqlite:recommendation.db";

    public Connection connect()
    {
        try
        {
            return DriverManager.getConnection(URL);
        }
        catch(Exception e)
        {
            e.printStackTrace();
        }

        return null;
    }
}